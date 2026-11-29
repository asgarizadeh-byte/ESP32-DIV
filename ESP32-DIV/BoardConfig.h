#pragma once

// Select the hardware target.
// Leave all lines commented to use the ESP32-DIV V2 wiring.

// #define BOARD_CYD
// #define BOARD_ESP32_DIV_V1
#define BOARD_ESP32_DIV_V2

// N16R8 + ILI9488 portrait panel and shared XPT2046 SPI.
#define TFT_WIDTH 320
#define TFT_HEIGHT 480
#define TFT_ROTATION 2
#define XPT2046_CS 18
#define XPT2046_MOSI 40
#define XPT2046_MISO 39
#define XPT2046_CLK 41
#define XPT2046_IRQ 255
#define TOUCH_SHARES_TFT_SPI 1
#define TOUCH_ROTATION 2

// Set to 0 to hide the on-screen touch nav bar (5 footer buttons).
// Touch button input will still work when this is disabled.
#define TOUCH_BUTTON_CUE_ENABLED 1

// Optional fixed PCF8574 I2C address (0x20-0x27). Leave commented for auto-detect.
//#define pcf_ADDR 0x20

// Optional per-board touch calibration overrides (raw XPT2046 ADC range).
// CYD defaults (portrait): X 200..3700, Y 240..3800 — run Touch Calibrate if needed.
//#define TOUCH_X_MIN 200
//#define TOUCH_X_MAX 3700
//#define TOUCH_Y_MIN 240
//#define TOUCH_Y_MAX 3800

#if !defined(BOARD_ESP32_DIV_V2) && !defined(BOARD_CYD) && !defined(BOARD_ESP32_DIV_V1)
#define BOARD_ESP32_DIV_V2
#endif
