#include "sensors.h"

// Logic:
// 1. Gyro (MPU6050):
//    - Calibrate zero-rate offset while robot is completely still at startup.
//    - updateYaw() runs every loop iteration: compute dt in seconds, subtract bias,
//      convert raw Z gyro to deg/s, ignore tiny noise deadband, and integrate yaw += degPerSec * dt.
//    - resetYaw() zeroes yaw before starting a timed/measured turn.
// 2. Ultrasonic (HC-SR04):
//    - Send brief trigger pulse, measure echo pulse width, convert time-of-flight to cm,
//      and return a negative sentinel value (-1.0f) if no echo/timeout occurs.
// 3. Limit switch:
//    - Read active-LOW switch state (pressed == LOW when using INPUT_PULLUP).

namespace {
  // TODO: Store gyroZOffset, yawDeg, and lastMicros here
}

void initSensors() {
  // TODO: Configure ultrasonic pins and limit switch INPUT_PULLUP
  // TODO: Start I2C (Wire.begin), wake MPU6050, and run stationary gyro calibration
}

float readDistanceCm() {
  // TODO: Trigger ultrasonic pulse and measure echo duration
  // TODO: Convert duration to cm or return -1.0f on timeout
  return -1.0f;
}

void updateYaw() {
  // TODO: Compute dt using micros()
  // TODO: Read gyro Z, subtract offset, scale to deg/s, apply small deadband, add degPerSec * dt to yawDeg
}

float getYawDeg() {
  // TODO: Return current integrated yaw angle
  return 0.0f;
}

void resetYaw() {
  // TODO: Reset yawDeg = 0.0f and sync lastMicros = micros()
}

bool isLimitPressed() {
  // TODO: Return true when switch input reads LOW
  return false;
}