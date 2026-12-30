# Weather and Light Sensing

A DHT11 sensor measures temperature and humidity, while a light-dependent resistor (LDR) provides an analog light reading. The results appear on a 16x2 I2C LCD. The light percentage is a mapped analog reading, not a calibrated measurement of illuminance.

## Components and connections

Arduino Uno, DHT11 sensor, LDR and suitable resistor for a voltage divider, and a 16x2 I2C LCD.

| Connection | Uno pin |
| --- | --- |
| DHT11 data | D2 |
| LDR voltage-divider output | A0 |
| LCD SDA / SCL | A4 / A5 |

Connect power and ground as shown in the diagram. Install **hd44780** by Bill Perry and **DHT sensor library** by Adafruit using Arduino IDE Library Manager, including any dependencies the IDE requests. Open and upload [weather_sense.ino](weather_sense.ino). If the DHT reading fails, the LCD displays a sensor error.

## Wiring and result

![Weather sensing wiring diagram](wiring_system.png)

![Weather sensing project](weather_sense_img.jpg)

[Back to all projects](../README.md)
