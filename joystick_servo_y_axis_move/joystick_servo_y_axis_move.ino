#include <Servo.h>

// pin definitions
#define JOYSTICK_Y_PIN A0
#define SERVO_PIN 6

// object
Servo roboticArm;

int currentAngle = 90;
int deadZoneMin = 480;
int deadZoneMax = 540;

void setup() {
  // put your setup code here, to run once:
  roboticArm.attach(SERVO_PIN);
  roboticArm.write(currentAngle);
}

void loop() {
  // put your main code here, to run repeatedly:
  int joystickValue = analogRead(JOYSTICK_Y_PIN);

  if(joystickValue > deadZoneMax)
    currentAngle++;

  else if(joystickValue < deadZoneMin)
    currentAngle--;

  currentAngle = constrain(currentAngle, 0, 180);
  roboticArm.write(currentAngle);
  delay(15);
}
