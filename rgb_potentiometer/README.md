# RGB LED with Potentiometer

Turn a potentiometer to select one of three RGB LED colors. The sketch reads the analog input and switches between red, green, and blue rather than blending them.

| Potentiometer reading | LED color |
| --- | --- |
| Below 348 | Red |
| 348-813 | Green |
| Above 813 | Blue |

## Components and connections

Arduino Uno, potentiometer, RGB LED, and appropriate current-limiting resistors.

| Connection | Uno pin |
| --- | --- |
| Potentiometer wiper | A0 |
| RGB red | D11 |
| RGB green | D10 |
| RGB blue | D9 |

Connect the potentiometer's outer terminals to power and ground and wire the LED as shown in the diagram. The sketch drives the selected color HIGH; check that the LED type and wiring match this behavior. Open and upload [rgb_potentiometer.ino](rgb_potentiometer.ino).

## Wiring and results

![RGB potentiometer wiring diagram](wiring_diagram.png)

![RGB LED showing red](poten_red.jpg)

![RGB LED showing green](poten_green.jpg)

![RGB LED showing blue](poten_blue.jpg)

## Video

The demonstration video, `poten_RGB.mp4`, is available in the local project folder but was not uploaded to GitHub because of its size. Upload it to a video host or GitHub release and add its URL here to share it.

For a version that blends colors instead, see [Smooth RGB Transition](../smooth_transition_rgb/).

[Back to all projects](../README.md)
