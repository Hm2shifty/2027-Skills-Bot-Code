#include "lift.h"

// Logic:
// 1. Configure 50 Hz servo PWM signal on PIN_LIFT_SERVO.
// 2. setLiftAngle(angle): Clamp angle to valid mechanical/servo limits (0..180 deg),
//    map angle to servo pulse width (~500..2500 us inside a 20,000 us period), and write duty cycle.
// 3. stowLift() / raiseLift(): Move to calibrated stowed or raised positions.

void initLift() {
  // TODO: Attach 50 Hz PWM to PIN_LIFT_SERVO and move to stowLift()
}

void setLiftAngle(int angleDeg) {
  // TODO: Clamp angleDeg and convert to servo PWM duty cycle
}

void stowLift() {
  // TODO: setLiftAngle(SERVO_STOW_ANGLE)
}

void raiseLift() {
  // TODO: setLiftAngle(SERVO_LIFT_ANGLE)
}