// Standalone TFT_eSPI display profile, copied from the verified local configuration.
#pragma once
#define USER_SETUP_INFO "ESP32-S3 ILI9488 320x480"
#define USER_SETUP_ID 9488
#define ILI9488_DRIVER
#define TFT_WIDTH 320
#define TFT_HEIGHT 480
#define USE_HSPI_PORT
#define TFT_MISO 39
#define TFT_MOSI 40
#define TFT_SCLK 41
#define TFT_CS 17
#define TFT_DC 16
#define TFT_RST 42
#define TOUCH_CS 18
#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_FONT6
#define LOAD_FONT7
#define LOAD_FONT8
#define LOAD_GFXFF
#define SMOOTH_FONT
#define SPI_FREQUENCY 27000000
#define SPI_READ_FREQUENCY 20000000
#define SPI_TOUCH_FREQUENCY 2500000
#define SUPPORT_TRANSACTIONS
