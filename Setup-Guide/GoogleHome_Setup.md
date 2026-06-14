# Google Home Integration Guide

This guide explains how to connect your **ESP32 Home Automation System** with **Google Home** and **Google Assistant** using **Sinric Pro**.

---

## Prerequisites

* Sinric Pro account configured
* Devices online in Sinric Pro
* Google Home app installed
* Internet connection

---

## Step 1: Connect Sinric Pro

1. Open **Google Home**.
2. Tap **Add Device**.
3. Select **Works with Google**.
4. Search for **Sinric Pro**.
5. Sign in with your Sinric Pro account.

---

## Step 2: Sync Devices

After login, Google Home automatically imports your devices:

```text
LED
Buzzer
Door
```

Assign them to a room if desired.

---

## Step 3: Test Voice Commands

Try the following commands:

```text
Hey Google, Turn On LED
Hey Google, Turn Off LED

Hey Google, Turn On Buzzer
Hey Google, Turn Off Buzzer

Hey Google, Open Door
Hey Google, Close Door
```

---

## Voice Command Flow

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

## Setup Complete ✅

Your Home Automation System is now connected to Google Assistant and can be controlled using voice commands from anywhere with an internet connection.
