# Distance Sensing with Buzzer

An ultrasonic sensor measures distance and displays it on a 16x2 I2C LCD. The buzzer and LED turn on when a valid reading is **10 cm or less**. The sketch accepts readings from 1 cm up to, but not including, 90 cm and displays "No Object Detected" if its attempts do not produce a valid reading.

## Components and connections

Arduino Uno, ultrasonic distance sensor, 16x2 I2C LCD, buzzer, LED, and an appropriate LED resistor.

| Connection | Uno pin |
| --- | --- |
| Ultrasonic trigger | D12 |
| Ultrasonic echo | D11 |
| Buzzer | D6 |
| LED | D13 |
| LCD SDA / SCL | A4 / A5 |

Connect power and ground as shown in the diagram. Install the **hd44780** library by Bill Perry through Arduino IDE Library Manager, then open and upload [distance_sense_buzz.ino](distance_sense_buzz.ino).

## Wiring and result

![Distance sensing wiring diagram](wiring_diagram.png)

![Distance sensing project](distance_sense_img.jpg)

[Back to all projects](../README.md)
