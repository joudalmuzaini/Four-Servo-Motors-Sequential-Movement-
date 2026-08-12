/*
  Four Servo Motors - Sweep and Hold
  Platform: Arduino Uno / Tinkercad Circuits

  Sequence:
  1. Move all four servos together in a sweep for 2 seconds.
  2. Move all servos to 90 degrees and keep them there.
*/

#include <Servo.h>

const byte SERVO_COUNT = 4;
const byte servoPins[SERVO_COUNT] = {3, 5, 6, 9};
const unsigned long SWEEP_TIME = 2000;

Servo servos[SERVO_COUNT];

void setAllServos(int angle) {
  for (byte i = 0; i < SERVO_COUNT; i++) {
    servos[i].write(angle);
  }
}

void setup() {
  for (byte i = 0; i < SERVO_COUNT; i++) {
    servos[i].attach(servoPins[i]);
  }

  unsigned long start = millis();

  while (millis() - start < SWEEP_TIME) {
    for (int angle = 0; angle <= 180 && millis() - start < SWEEP_TIME; angle++) {
      setAllServos(angle);
      delay(15);
    }

    for (int angle = 180; angle >= 0 && millis() - start < SWEEP_TIME; angle--) {
      setAllServos(angle);
      delay(15);
    }
  }

  setAllServos(90);
}

void loop() {
  // Keep all four servos at the required 90-degree position.
  setAllServos(90);
  delay(100);
}
