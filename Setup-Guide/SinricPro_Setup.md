# Sinric Pro Setup Guide

This guide explains how to connect the **ESP32-based Home Automation System** to the **Sinric Pro Cloud Platform** for remote and voice control.

---

## What is Sinric Pro?

Sinric Pro is a cloud-based IoT platform that connects ESP32 devices with smart assistants such as **Google Assistant** and **Amazon Alexa**.

In this project, Sinric Pro is used to control:

* LED
* Buzzer
* Smart Door

using voice commands.

---

## Step 1: Create a Sinric Pro Account

1. Create a free account on Sinric Pro.
2. Verify your email address.
3. Log in to the Sinric Pro dashboard.

---

## Step 2: Create Devices

Create the following devices and select **Switch** as the device type:

| Device Name | Device Type |
| ----------- | ----------- |
| LED         | Switch      |
| Buzzer      | Switch      |
| Door        | Switch      |

After creation, Sinric Pro will generate a unique **Device ID** for each device.

---

## Step 3: Get Credentials

Navigate to:

```text
Credentials
```

Copy the following values:

```text
APP KEY
APP SECRET
```

Also copy the Device IDs for:

```text
LED_ID
BUZZER_ID
DOOR_ID
```

---

## Step 4: Configure Arduino Code

Add your credentials to the source code:

```cpp
#define APP_KEY "YOUR_APP_KEY"
#define APP_SECRET "YOUR_APP_SECRET"

#define LED_ID "YOUR_LED_ID"
#define BUZZER_ID "YOUR_BUZZER_ID"
#define DOOR_ID "YOUR_DOOR_ID"
```

---

## Step 5: Upload the Code

Upload the updated sketch to the ESP32 using Arduino IDE.

---

## Step 6: Verify Connection

Open the Sinric Pro Dashboard.

If the ESP32 is connected successfully, the devices should appear as:

```text
LED      Online
Buzzer   Online
Door     Online
```

---

## Communication Flow

```text
Google Assistant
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

## Setup Complete ✅

Sinric Pro is now connected to the ESP32 and ready for integration with Google Home and Google Assistant.
