#include <ESP32Servo.h>
#include <WiFi.h>
#include "SinricPro.h"
#include "SinricProSwitch.h"

#define WIFI_SSID "YOUR_WIFI"
#define WIFI_PASS "YOUR_PASSWORD"

#define APP_KEY "YOUR_APP_KEY"
#define APP_SECRET "YOUR_APP_SECRET"

#define LED_ID "YOUR_LED_ID"
#define BUZZER_ID "YOUR_BUZZER_ID"
#define DOOR_ID "YOUR_DOOR_ID"

#define RAIN_SENSOR 34
#define LED 25
#define BUZZER 26

#define CLOTH_SERVO 14
#define DOOR_SERVO 12

#define TRIG 33
#define ECHO 32

Servo clothServo;
Servo doorServo;

long duration;
int distance;

bool doorOpen = false;
bool clothInside = false;

int doorPos = 0;
int clothPos = 90;

bool manualLED = false;
bool manualBuzzer = false;
bool manualDoor = false;

unsigned long doorTimer = 0;


// ================= VOICE =================
bool onPowerState(const String &deviceId, bool &state)
{
  Serial.println("Voice Command Received");

  if (deviceId == LED_ID)
  {
    Serial.println(state ? "LED ON" : "LED OFF");
    digitalWrite(LED, state);
    manualLED = true;
  }

  if (deviceId == BUZZER_ID)
  {
    Serial.println(state ? "BUZZER ON" : "BUZZER OFF");
    digitalWrite(BUZZER, state);
    manualBuzzer = true;
  }

  if (deviceId == DOOR_ID)
  {
    manualDoor = true;

    if (state)
    {
      Serial.println("Door Opening (Voice)");

      for (doorPos = 0; doorPos <= 90; doorPos++)
      {
        doorServo.write(doorPos);
        delay(25);
      }

      doorOpen = true;
      doorTimer = millis();
    }
    else
    {
      Serial.println("Door Closing (Voice)");

      for (doorPos = 90; doorPos >= 0; doorPos--)
      {
        doorServo.write(doorPos);
        delay(25);
      }

      doorOpen = false;
      manualDoor = false;
    }
  }

  return true;
}


// ================= SETUP =================
void setup()
{
  Serial.begin(115200);
  Serial.println("STARTING...");

  pinMode(RAIN_SENSOR, INPUT);
  pinMode(LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  clothServo.attach(CLOTH_SERVO);
  doorServo.attach(DOOR_SERVO);

  clothServo.write(90);
  doorServo.write(0);

  // WiFi
  Serial.print("Connecting WiFi");
  WiFi.begin(WIFI_SSID, WIFI_PASS);

  while (WiFi.status() != WL_CONNECTED)
  {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected");
  Serial.println(WiFi.localIP());

  // Sinric
  SinricProSwitch &ledSwitch = SinricPro[LED_ID];
  SinricProSwitch &buzzerSwitch = SinricPro[BUZZER_ID];
  SinricProSwitch &doorSwitch = SinricPro[DOOR_ID];

  ledSwitch.onPowerState(onPowerState);
  buzzerSwitch.onPowerState(onPowerState);
  doorSwitch.onPowerState(onPowerState);

  SinricPro.begin(APP_KEY, APP_SECRET);

  Serial.println("SinricPro Initialized");
}


// ================= LOOP =================
void loop()
{
  SinricPro.handle();

  // 🌧 Rain Sensor
  int rain = digitalRead(RAIN_SENSOR);

  if (rain == LOW && !clothInside)
  {
    Serial.println("Rain Detected");

    digitalWrite(LED, HIGH);
    digitalWrite(BUZZER, HIGH);

    for (clothPos = 90; clothPos <= 180; clothPos++)
    {
      clothServo.write(clothPos);
      delay(20);
    }

    clothInside = true;
  }

  else if (rain == HIGH && clothInside)
  {
    Serial.println("No Rain");

    digitalWrite(LED, LOW);
    digitalWrite(BUZZER, LOW);

    for (clothPos = 180; clothPos >= 90; clothPos--)
    {
      clothServo.write(clothPos);
      delay(20);
    }

    clothInside = false;
  }

  // 📏 Ultrasonic
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  duration = pulseIn(ECHO, HIGH);
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.println(distance);

  // 🚪 Auto open (UPDATED TO 20 cm)
  if (distance <= 20 && !doorOpen && !manualDoor)
  {
    Serial.println("Auto Door Opening");

    for (doorPos = 0; doorPos <= 90; doorPos++)
    {
      doorServo.write(doorPos);
      delay(25);
    }

    doorOpen = true;
    doorTimer = millis();
  }

  // 🚪 Auto close after 5 sec
  if (doorOpen)
  {
    if (millis() - doorTimer >= 5000)
    {
      Serial.println("Auto Door Closing");

      for (doorPos = 90; doorPos >= 0; doorPos--)
      {
        doorServo.write(doorPos);
        delay(25);
      }

      doorOpen = false;
      manualDoor = false;
    }
  }

  delay(300);
}