#ifndef PINS_H
#define PINS_H

#include <Arduino.h>

// Logic role: Central pin map so changing a wire only requires editing one file.
// Rule of thumb: Group pins by subsystem and reserve spare GPIOs for future additions.

// --- Drivetrain (2 motors, 1 dual-channel driver) ---
constexpr int PIN_DRIVE_L_PWM = 14;
constexpr int PIN_DRIVE_L_IN1 = 27;
constexpr int PIN_DRIVE_L_IN2 = 26;

constexpr int PIN_DRIVE_R_PWM = 32;
constexpr int PIN_DRIVE_R_IN1 = 25;
constexpr int PIN_DRIVE_R_IN2 = 33;

// --- 4-Bar Lift Servo ---
constexpr int PIN_LIFT_SERVO = 19;

// --- Sensors ---
constexpr int PIN_US_TRIG = 5;
constexpr int PIN_US_ECHO = 18;
constexpr uint8_t MPU6050_I2C_ADDR = 0x68;
constexpr int PIN_I2C_SDA = 21;
constexpr int PIN_I2C_SCL = 22;
constexpr int PIN_LIMIT_SW = 23;

// --- Vision / Aux Comms ---
constexpr int PIN_VISION_RX = 16;
constexpr int PIN_VISION_TX = 17;

#endif