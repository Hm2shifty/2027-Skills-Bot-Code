#ifndef LIFT_H
#define LIFT_H

#include <Arduino.h>
#include "pins.h"

// Logic role: Abstract servo PWM pulse generation into named lift positions.
// Calibrate angles physically against the <=5" height limit and 6.25" target height.

constexpr int SERVO_STOW_ANGLE = 15;
constexpr int SERVO_LIFT_ANGLE = 110;

void initLift();
void setLiftAngle(int angleDeg);
void stowLift();
void raiseLift();

// Placeholder logic hook you can add later:
// - moveLiftSmooth(int targetAngle, int stepDelayMs) -> steps angle gradually to reduce jerk

#endif