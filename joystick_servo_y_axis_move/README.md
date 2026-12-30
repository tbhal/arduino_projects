# Joystick-Controlled Servo

Move the joystick's Y-axis to change a servo's angle. The servo starts at 90 degrees, stays still within the configured joystick dead zone, and is limited to 0-180 degrees.

## Components and connections

Arduino Uno, joystick module, and servo motor.

| Connection | Uno pin |
| --- | --- |
| Joystick Y-axis output | A0 |
| Servo signal | D6 |

Connect power and ground as shown in the diagram. Use a suitable servo power supply and a common ground with the Uno. Install the **Servo** library through Arduino IDE Library Manager if needed, then open and upload [joystick_servo_y_axis_move.ino](joystick_servo_y_axis_move.ino).

## Wiring and result

![Joystick and servo wiring diagram](wiring_diagram.png)

![Joystick-controlled servo](joystick_move_arm.jpg)

[Back to all projects](../README.md)
