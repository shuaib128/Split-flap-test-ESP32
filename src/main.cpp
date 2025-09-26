#include <Arduino.h>
#include <Stepper.h>

// total steps per revolution for 28BYJ-48
const int stepsPerRevolution = 2048;

// number of flaps on your split-flap wheel
const int flaps = 44;

// steps needed per flap
const int stepsPerFlap = stepsPerRevolution / flaps;

Stepper myStepper = Stepper(stepsPerRevolution, 25, 27, 26, 14);

void setup()
{
  // speed in RPM
  myStepper.setSpeed(10);
}

void loop()
{
  myStepper.step(-(stepsPerFlap + 2));
  delay(50);
  myStepper.step(2);
  delay(1000);
}
