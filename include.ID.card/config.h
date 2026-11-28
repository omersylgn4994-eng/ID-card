#pragma once

// IMPORTANT:
// These are example GPIO assignments only. "ESP32 Mini" can refer to
// different boards (ESP32-C3 SuperMini, ESP32 Mini boards, etc.).
// Check the exact board pinout and avoid pins reserved by flash/USB/boot.

#define LCD_WIDTH   240
#define LCD_HEIGHT  280

#define OLED_WIDTH  128
#define OLED_HEIGHT 64
#define OLED_ADDRESS 0x3C

// Example SPI LCD pins — CHANGE for your exact board.
#define PIN_LCD_SCK   18
#define PIN_LCD_MOSI  23
#define PIN_LCD_CS    5
#define PIN_LCD_DC    16
#define PIN_LCD_RST   17

// Example I2C OLED pins — CHANGE for your exact board.
#define PIN_OLED_SDA  21
#define PIN_OLED_SCL  22

// Profile text shown on the badge.
#define PROFILE_NAME    "omer saruk"
#define PROFILE_HANDLE  "@saruk"
#define PROFILE_ROLE    "ENGINEER"
#define PROFILE_TAGLINE "BUILD. CREATE. REPEAT."
