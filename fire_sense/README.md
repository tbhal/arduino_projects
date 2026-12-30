# Flame Sensor Alarm

This project reads a digital flame sensor and displays the alarm status on a 16x2 I2C LCD. A LOW sensor output latches the buzzer and LED on; a LOW reset-button input clears the latch. If the sensor still detects a flame, the alarm can latch again on a subsequent loop.

> This is a learning project, not a certified fire detection or safety system.

## Components and connections

Arduino Uno, digital flame sensor, 16x2 I2C LCD, buzzer, LED, reset button, and suitable resistors.

| Connection | Uno pin |
| --- | --- |
| Flame sensor digital output | D8 |
| Reset button | D6 |
| Buzzer | D2 |
| LED | D13 |
| LCD SDA / SCL | A4 / A5 |

The reset pin is configured as `INPUT`, not `INPUT_PULLUP`: use an external pull-up resistor and a button that connects the input to ground when pressed. Connect power and ground as shown in the wiring diagram. Install the **hd44780** library by Bill Perry through Arduino IDE Library Manager, then open and upload [fire_sense.ino](fire_sense.ino).

## Wiring and results

![Flame sensor wiring diagram](wiring_diagram.png)

![Flame sensor project](flame_detect_1.jpg)

![Flame sensor project, another view](flame_detect_2.jpg)

[Back to all projects](../README.md)
