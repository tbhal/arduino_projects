# Ultrasonic Radar

A servo sweeps an ultrasonic sensor between 0 and 180 degrees. The system displays its status on a 16x2 I2C LCD and uses LEDs and a buzzer to signal an object within 20 cm. Three consecutive detection or clear readings are required to change the detection state.

## Components and connections

Arduino Uno, ultrasonic distance sensor, servo, 16x2 I2C LCD, red and green LEDs with suitable resistors, and a buzzer.

| Connection | Uno pin |
| --- | --- |
| Ultrasonic trigger | D12 |
| Ultrasonic echo | D11 |
| Servo signal | D2 |
| Red LED | D5 |
| Green LED | D4 |
| Buzzer | D8 |
| LCD SDA / SCL | A4 / A5 |

Connect power and ground as shown in the diagram. Use a suitable servo power supply and a common ground with the Uno. Install **hd44780** by Bill Perry and, if needed, **Servo** through Arduino IDE Library Manager. Open and upload [radar_system.ino](radar_system.ino). The Serial Monitor can show distance and detection state at **9600 baud**.

## Wiring and results

![Ultrasonic radar wiring diagram](wiring_diagram.png)

![Ultrasonic radar project](radar_sys.jpg)

[Watch or download the radar demonstration](radar_sys_live.mp4)

[Back to all projects](../README.md)
