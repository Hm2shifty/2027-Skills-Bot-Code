#include "drive.h"

// Logic:
// 1. initDrive(): Configure PWM and direction pins as OUTPUTs and start stopped.
// 2. setMotors(L, R): Clamp speeds to [-255, 255], set direction pins for positive/negative/zero,
//    and write magnitude to PWM pins.
// 3. driveForward / driveBackward / turnLeft / turnRight / stopMotors: Convenience wrappers
//    around setMotors() so movement intent is readable in robot.ino.
// 4. pushForward(): Ramp up speed gradually so tires don't slip, hold push speed for durationMs,
//    then stop.

void initDrive() {
  // TODO: Set motor driver pins to OUTPUT and call stopMotors()
}

void setMotors(int leftSpeed, int rightSpeed) {
  // TODO: Constrain leftSpeed and rightSpeed (-255..255)
  // TODO: Set Left direction pins & PWM duty
  // TODO: Set Right direction pins & PWM duty
}

void driveForward(int speed) {
  // TODO: setMotors(speed, speed)
}

void driveBackward(int speed) {
  // TODO: setMotors(-speed, -speed)
}

void turnLeft(int speed) {
  // TODO: setMotors(-speed, speed)
}

void turnRight(int speed) {
  // TODO: setMotors(speed, -speed)
}

void stopMotors() {
  // TODO: setMotors(0, 0)
}

void pushForward(unsigned long durationMs, int pushSpeed) {
  // TODO: Ramp speed from cruise/low up to pushSpeed to prevent wheel spin
  // TODO: Hold pushSpeed for durationMs
  // TODO: Call stopMotors()
}