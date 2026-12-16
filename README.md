# Smart Home Monitoring System (IoT Internship Project)
Arduino sensor prototype that monitors room temperature, motion and light level, displays readings in Serial Monitor, and activates an alert LED/buzzer when thresholds are exceeded.

## Components
- Arduino Uno
- DHT11 temperature/humidity sensor (or replace with DHT22)
- PIR motion sensor
- LDR + 10kΩ resistor
- LED + 220Ω resistor
- Active buzzer

## Wiring
DHT data → D2; PIR OUT → D3; LDR divider output → A0; alert LED → D8; buzzer → D9. All grounds common; power sensors from 5V where supported.

## Libraries
Install `DHT sensor library` and `Adafruit Unified Sensor` from Arduino IDE Library Manager.

## Run
Open `SmartHomeMonitoring.ino`, select the board/port and upload. Open Serial Monitor at 9600 baud.

The project is a local prototype. Cloud dashboard, mobile notifications and Spring Boot integration are not included in this starter package.
