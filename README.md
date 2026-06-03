Smart public toilet  Monitoring System using ESP32

## Overview

The Smart Washroom Monitoring System is an IoT-based project that monitors washroom conditions using multiple sensors and displays real-time information on an OLED display.

The system helps monitor:

* Washroom occupancy
* Gas concentration levels
* Water tank level
* Visitor count
* Motion detection alerts

The project is built using ESP32 and can be simulated in Wokwi or implemented on real hardware.

---

## Features

### Occupancy Detection

Uses a PIR motion sensor to detect movement inside the washroom.

### Gas Monitoring

Uses an MQ2 gas sensor to measure gas concentration and air conditions.

### Water Level Monitoring

Uses an HC-SR04 ultrasonic sensor to measure distance and estimate water level.

### Visitor Counter

Counts the number of entries detected by the PIR sensor.

### OLED Dashboard

Displays all sensor readings in real time.

### Buzzer Notification

Activates when motion is detected.

---

## Hardware Components

| Component                 | Quantity    |
| ------------------------- | ----------- |
| ESP32 DevKit V1           | 1           |
| PIR Motion Sensor         | 1           |
| MQ2 Gas Sensor            | 1           |
| HC-SR04 Ultrasonic Sensor | 1           |
| SSD1306 OLED Display      | 1           |
| Buzzer                    | 1           |
| Resistors                 | 2           |
| Jumper Wires              | As Required |

---

## Pin Configuration

| Device       | ESP32 Pin |
| ------------ | --------- |
| PIR OUT      | GPIO13    |
| MQ2 AOUT     | GPIO34    |
| HC-SR04 TRIG | GPIO5     |
| HC-SR04 ECHO | GPIO18    |
| Buzzer       | GPIO26    |
| OLED SDA     | GPIO21    |
| OLED SCL     | GPIO22    |

---

## Required Libraries

Install the following libraries:

* Adafruit GFX Library
* Adafruit SSD1306

---

## OLED Display Output

The OLED displays:

* PIR Motion Status
* MQ2 Sensor Value
* Water Level Distance
* Visitor Count

Example:

SMART WASHROOM

PIR: MOTION

MQ2: 1250

DIST: 18 cm

COUNT: 12

---

## Working Principle

1. PIR sensor detects human movement.
2. MQ2 sensor reads gas levels.
3. HC-SR04 measures distance for water level monitoring.
4. Visitor count increases when motion is detected.
5. OLED updates sensor information continuously.
6. Buzzer provides notification during activity.

---

## Project Structure

Smart-Washroom-IoT/

├── sketch.ino

├── diagram.json

├── libraries.txt

└── README.md

---

## Applications

* Smart Public Toilets
* Railway Stations
* Airports
* Shopping Malls
* Educational Institutions
* Smart City Infrastructure

---

## Future Enhancements

* Firebase Integration
* Cloud Dashboard
* Mobile Application
* WhatsApp Alerts
* AI-based Cleaning Prediction
* Water Usage Analytics

---

## Author

ABHINAV BABU

ESP32 Based Smart Washroom Monitoring System
![alt text](image.png)
## Wokwi Simulation
https://wokwi.com/projects/465794267181194241