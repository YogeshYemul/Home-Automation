# 🏠 Home Automation Using IoT and Google Assistant

An IoT-based Smart Home Automation System developed using **ESP32**, **Rain Sensor**, **HC-SR04 Ultrasonic Sensor**, **Servo Motors**, **Sinric Pro**, and **Google Assistant**.

The system automates household activities by monitoring environmental conditions and responding intelligently. It provides automatic cloth protection during rainfall, smart door automation using proximity detection, and voice-controlled device management through Google Assistant.

---

## 📌 Project Overview

This project demonstrates the practical implementation of the **Internet of Things (IoT)** in home automation. The ESP32 microcontroller serves as the central controller, communicating with sensors, actuators, and cloud services to create a smart, efficient, and user-friendly home environment.

### Key Functionalities

* 🌧️ Automatic rain detection and cloth protection
* 🚪 Smart door opening and closing using an ultrasonic sensor
* 💡 LED indication system
* 🔔 Buzzer alert system
* 🎙️ Voice control through Google Assistant
* ☁️ Cloud connectivity using Sinric Pro
* 📶 Wi-Fi-based remote operation

---

## ✨ Features

* ✔ Automatic Rain Detection
* ✔ Automatic Cloth Protection System
* ✔ Smart Door Automation
* ✔ LED Alert System
* ✔ Buzzer Alert System
* ✔ Google Assistant Voice Control
* ✔ Sinric Pro Cloud Integration
* ✔ ESP32 Wi-Fi Connectivity
* ✔ Real-Time Automation
* ✔ Manual Device Control via Voice Commands

---

## 🛠 Hardware Components

| Component                 | Quantity    |
| ------------------------- | ----------- |
| ESP32 Development Board   | 1           |
| Rain Sensor Module        | 1           |
| HC-SR04 Ultrasonic Sensor | 1           |
| Servo Motor               | 2           |
| LED                       | 1           |
| Buzzer                    | 1           |
| Breadboard                | 1           |
| Jumper Wires              | As Required |
| Power Supply              | 1           |

---

## 💻 Software Components

| Software           | Purpose                |
| ------------------ | ---------------------- |
| Arduino IDE        | Programming ESP32      |
| Sinric Pro         | IoT Cloud Platform     |
| Google Home        | Smart Home Integration |
| Google Assistant   | Voice Control          |
| ESP32Servo Library | Servo Motor Control    |
| WiFi Library       | Internet Connectivity  |

---

## 🏗 System Architecture

```text
                Google Assistant
                        │
                        ▼
                  Sinric Pro Cloud
                        │
                        ▼
                     ESP32
          ┌──────────┼──────────┐
          │          │          │
          ▼          ▼          ▼
    Rain Sensor  Ultrasonic   Voice Commands
                   Sensor
          │          │
          ▼          ▼
      Servo 1     Servo 2
   (Clothes)      (Door)

          ▼
      LED + Buzzer
```

---

## ⚙️ Working Principle

### 🌧️ Rain Detection System

The rain sensor continuously monitors rainfall conditions.

When rain is detected:

* LED turns ON
* Buzzer turns ON
* Servo motor rotates
* Clothes move inside automatically

When rain stops:

* LED turns OFF
* Buzzer turns OFF
* Clothes move back outside automatically

---

### 🚪 Smart Door Automation

The ultrasonic sensor continuously measures the distance between the sensor and nearby objects.

When a person approaches within **20 cm**:

* The door opens automatically using a servo motor

After **5 seconds**:

* The door closes automatically

---

### 🎙️ Voice Control Using Google Assistant

The project integrates Google Assistant with ESP32 through the Sinric Pro cloud platform.

Users can control devices using voice commands such as:

```text
Hey Google, Turn On LED
Hey Google, Turn Off LED

Hey Google, Turn On Buzzer
Hey Google, Turn Off Buzzer

Hey Google, Open Door
Hey Google, Close Door
```

### Voice Command Flow

```text
Google Assistant
        │
        ▼
Google Home
        │
        ▼
Sinric Pro Cloud
        │
        ▼
ESP32
        │
        ▼
LED / Buzzer / Door
```

---

## 🚀 Installation

### Step 1: Install Arduino IDE

Download and install Arduino IDE.

### Step 2: Install ESP32 Board Package

Add ESP32 board support through the Arduino Board Manager.

### Step 3: Install Required Libraries

Install the following libraries:

* ESP32Servo
* Sinric Pro
* WiFi Library

### Step 4: Configure Credentials

Replace the placeholders with your credentials:

```cpp
#define WIFI_SSID "YOUR_WIFI_SSID"
#define WIFI_PASS "YOUR_WIFI_PASSWORD"

#define APP_KEY "YOUR_APP_KEY"
#define APP_SECRET "YOUR_APP_SECRET"

#define LED_ID "YOUR_LED_ID"
#define BUZZER_ID "YOUR_BUZZER_ID"
#define DOOR_ID "YOUR_DOOR_ID"
```

### Step 5: Upload the Code

* Select the ESP32 board
* Select the correct COM port
* Upload the sketch

### Step 6: Test the System

Verify the following functionalities:

* Rain Detection System
* Automatic Cloth Protection
* Smart Door Automation
* Google Assistant Voice Control

---

## 📂 Project Structure

```text
Home-Automation-IoT/
│
├── README.md
├── LICENSE
│
├── Source_Code/
│   └── HomeAutomation.ino
│
├── Documentation/
│   └── Project_Report.pdf
│
├── Images/
│   ├── working-model.jpg
│   ├── auto-door.jpg
│   ├── rain-detection.jpg
│   ├── led-alert.jpg
│   ├── sinric-dashboard.png
│   └── google-home.png
│
├── Circuit_Diagram/
│   └── circuit-diagram.png
│
└── Flowcharts/
    ├── block-diagram.png
    └── workflow.png
```
