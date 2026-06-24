#include <AccelStepper.h>

AccelStepper stepper(AccelStepper::DRIVER, 3, 4);

int quakeTime = 35000;

void setup() {
  stepper.setMaxSpeed(2000);
  stepper.setAcceleration(200);
  stepper.moveTo(2000000000);
}

void loop() {
  static unsigned long startTime = millis();
  if (millis() - startTime < quakeTime) {
    stepper.run();
  } else {
    stepper.stop();
    stepper.run();
  }
}