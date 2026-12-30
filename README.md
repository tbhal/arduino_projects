# Arduino Uno Projects

A collection of Arduino Uno experiments using sensors, LEDs, a servo, a buzzer, and an I2C LCD. Each project has its own sketch, setup notes, and available photos or wiring diagraadded readmems.

## Projects

| Project | What it does |
| --- | --- |
| [Distance sensing with buzzer](distance_sense_buzz/) | Measures distance and sounds an alert when an object is nearby. |
| [Flame sensor alarm](fire_sense/) | Displays flame detection and latches an alarm until reset. |
| [Joystick-controlled servo](joystick_servo_y_axis_move/) | Moves a servo using the joystick's vertical axis. |
| [Ultrasonic radar](radar_system/) | Sweeps an ultrasonic sensor and signals nearby objects. |
| [RGB potentiometer](rgb_potentiometer/) | Selects red, green, or blue using a potentiometer. |
| [Weather and light sensing](weather_sense/) | Shows temperature, humidity, and a light reading on an LCD. |

## Getting started

1. Install the [Arduino IDE](https://www.arduino.cc/en/software/) and connect an Arduino Uno.
2. Open the desired project's `.ino` file in the IDE.
3. Install any libraries listed in that project's README using **Tools > Manage Libraries**. `Wire` is included with the Arduino platform; install `Servo` through Library Manager if it is not already available same goes for the `DHT` library by `Adafruit` and `hd44780` by `Bill Perry`.
4. Wire the components according to the project's pin table and wiring diagram, where provided. Disconnect power while changing connections.
5. Select the board and port under **Tools**, then verify and upload the sketch.

The LCD projects use a 16x2 I2C display. On an Uno, the I2C connections are SDA to A4 and SCL to A5. Use suitable current-limiting resistors for LEDs and a suitable power supply for the servo; connect grounds together.

## Photos and videos

Project READMEs show the available photos and wiring diagrams. The [radar project](radar_system/) also links to its demonstration video. The RGB potentiometer and smooth-transition videos are available locally but were not uploaded because of their size; their READMEs identify the files without linking to missing GitHub files. They can be hosted externally and linked later.
