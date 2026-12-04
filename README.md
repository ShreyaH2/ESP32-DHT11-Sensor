# ESP32 DHT11 Temperature & Humidity Sensor

This project uses an **ESP32** and **DHT11 sensor** to measure temperature and humidity and display the readings on the Serial Monitor.

## Components

* ESP32 Development Board
* DHT11 Sensor
* Jumper Wires

## Connections

| DHT11 | ESP32  |
| ----- | ------ |
| VCC   | 3.3V   |
| DATA  | GPIO 4 |
| GND   | GND    |

## Library

Install **DHT sensor library by Adafruit** from the Arduino IDE Library Manager.

## Output

Open Serial Monitor at **115200 baud** to view temperature and humidity readings.

## Future Scope

Sensor data can be connected to **Wi-Fi and ThingSpeak** for online monitoring.
