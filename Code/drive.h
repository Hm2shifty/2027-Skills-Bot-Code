#ifndef DRIVE_H
#define DRIVE_H

#include <Arduino.h>
#include "pins.h"

// Logic role: Expose high-level movement commands so robot.ino doesn't touch PWM/IN pins.
// Tune speeds based on floor grip, battery voltage, and puck/ring weight.

constexpr int CRUISE_SPEED = 180;
constexpr int PUSH_SPEED   = 240;
constexpr int TURN_SPEED   = 160;

void initDrive();
void setMotors(int leftSpeed, int rightSpeed);
void driveForward(int speed = CRUISE_SPEED);
void driveBackward(int speed = CRUISE_SPEED);
void turnLeft(int speed = TURN_SPEED);
void turnRight(int speed = TURN_SPEED);
void stopMotors();
void pushForward(unsigned long durationMs, int pushSpeed = PUSH_SPEED);

// Placeholder logic hooks you can add later:
// - driveStraightWithGyro(int speed, float targetYawDeg) -> nudges left/right to hold heading
// - turnToAngle(float targetYawDeg) -> pivots until yaw reaches target angle

#endif