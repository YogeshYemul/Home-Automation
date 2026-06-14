# Arduino IDE Setup Guide

This guide explains how to configure the Arduino IDE and upload the **Home Automation Using IoT** project to the ESP32.

---

## Prerequisites

* ESP32 Development Board
* USB Cable
* Arduino IDE
* Internet Connection

---

## Step 1: Install Arduino IDE

Download and install the latest version of Arduino IDE.

---

## Step 2: Install ESP32 Board Support

Open:

```text
File → Preferences
```

Add the following URL in **Additional Board Manager URLs**:

```text
https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
```

Click **OK**.

Then open:

```text
Tools → Board → Boards Manager
```

Search for **ESP32** and install:

```text
ESP32 by Espressif Systems
```

---

## Step 3: Install Required Libraries

Open:

```text
Sketch → Include Library → Manage Libraries
```

Install:

* ESP32Servo
* SinricPro
* WiFi Library

---

## Step 4: Configure Credentials

Update the following values in the source code:

```cpp
#define WIFI_SSID "YOUR_WIFI_SSID"
#define WIFI_PASS "YOUR_WIFI_PASSWORD"

#define APP_KEY "YOUR_APP_KEY"
#define APP_SECRET "YOUR_APP_SECRET"

#define LED_ID "YOUR_LED_ID"
#define BUZZER_ID "YOUR_BUZZER_ID"
#define DOOR_ID "YOUR_DOOR_ID"
```

---

## Step 5: Upload the Code

1. Select:

```text
Tools → Board → ESP32 Dev Module
```

2. Select the correct COM Port.
3. Click **Upload**.

---

## Step 6: Verify Connection

Open:

```text
Tools → Serial Monitor
```

Set baud rate to:

```text
115200
```

Expected Output:

```text
STARTING...
WiFi Connected
SinricPro Initialized
```

---

## Setup Complete ✅

The ESP32 is now connected to Wi-Fi and ready to communicate with sensors, Sinric Pro, and Google Assistant.
