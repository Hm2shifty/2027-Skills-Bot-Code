#ifndef SENSORS_H
#define SENSORS_H

#include <Arduino.h>
#include <Wire.h>
#include "pins.h"

// Logic role: Hide raw I2C/ultrasonic/switch hardware details behind clean helper functions.

void initSensors();
float readDistanceCm();
void updateYaw();
float getYawDeg();
void resetYaw();
bool isLimitPressed();

// Placeholder logic hooks you can add later:
// - readVisionCommand() -> parse target position/offset from Serial2 (ESP32-S3-CAM)

#endif