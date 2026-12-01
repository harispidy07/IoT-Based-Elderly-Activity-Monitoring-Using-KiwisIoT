# IoT-Based Elderly Activity Monitoring Using KiwisIoT

## Project Overview

This project demonstrates an IoT-based elderly activity monitoring system using the NodeMCU ESP8266 and KiwisIoT platform. It helps monitor activity or movement patterns and sends sensor information to an online dashboard for remote observation.

The ESP8266 collects sensor data, processes the readings, and transmits the information to KiwisIoT through Wi-Fi, allowing caregivers or family members to remotely observe activity-related information.

## Hardware Components

- NodeMCU ESP8266
- Activity or motion detection sensor(s)
- Jumper wires
- USB Power supply

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- Required Sensor Libraries
- KiwisIoT Arduino Library
- KiwisIoT Dashboard

## Circuit Connections

Connect the activity monitoring sensor(s) to the NodeMCU ESP8266 according to the hardware configuration used in the project.

## Working Principle

The connected sensor(s) monitor activity or movement within the designated environment. The sensor data is received by the NodeMCU ESP8266, which processes the information and sends it to the KiwisIoT platform through Wi-Fi.

The online dashboard allows users to remotely observe activity-related data and monitor changes in the detected activity status.

## KiwisIoT Dashboard

- Monitor activity-related data remotely.
- Observe movement or activity status.
- Visualize sensor readings through dashboard widgets.
- Access monitoring information online.

## Configuration

Update your Wi-Fi credentials and KiwisIoT Topic ID in the Arduino program.

```cpp
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";
const char* topic = "YOUR_TOPIC_ID";
```

## Applications

- Elderly activity monitoring
- Home activity monitoring
- Assisted living environments
- Remote activity observation
- Smart home monitoring
- Caregiving support systems

## Project Reference

**Hackster.io Project:**
[IoT-Based Elderly Activity Monitoring Using KiwisIoT](https://www.hackster.io/harispidy07/iot-based-elderly-activity-monitoring-using-kiwisiot-f8bd0b)

**KiwisIoT Platform:**
[https://kiwisiot.in/](https://kiwisiot.in/)

**KiwisIoT GitHub Repository:**
[https://github.com/Kiwistron/KiwisIoT-Projects](https://github.com/Kiwistron/KiwisIoT-Projects)

## Author

**Hariprasath S**

GitHub: [https://github.com/harispidy07](https://github.com/harispidy07)

---

_Connecting activity monitoring with IoT technology to support smarter care environments._
