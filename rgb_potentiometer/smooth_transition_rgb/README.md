# Smooth RGB Transition

Turn a potentiometer to blend an RGB LED smoothly from red to green and then from green to blue. The sketch uses PWM to adjust the brightness of each color channel.

## Components and connections

Arduino Uno, potentiometer, RGB LED, and appropriate current-limiting resistors.

| Connection | Uno pin |
| --- | --- |
| Potentiometer wiper | A0 |
| RGB red | D11 |
| RGB green | D10 |
| RGB blue | D9 |

Connect the potentiometer's outer terminals to power and ground. The sketch drives the color channels HIGH for full brightness; check that the LED type and wiring match this behavior. The [RGB potentiometer wiring diagram](../rgb_potentiometer/wiring_diagram.png) uses the same signal pins. Open and upload [smooth_transition_rgb.ino](smooth_transition_rgb.ino).

## Video

[Watch or download the smooth RGB transition demonstration](https://github.com/tbhal/arduino_projects/blob/main/rgb_potentiometer/smooth_transition_rgb/smooth_transition.mp4).

[Back to all projects](../README.md)
