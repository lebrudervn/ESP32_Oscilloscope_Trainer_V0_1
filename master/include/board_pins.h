#pragma once

/** ESP32-C3 Super Mini + GMT147 — xem docs/GPIO_PLANNING.md */

namespace pins {

constexpr int TFT_RST = 3;
constexpr int TFT_SCK = 4;
constexpr int TFT_MOSI = 6;
constexpr int TFT_CS = 7;
constexpr int TFT_DC = 10;

constexpr int OUT_A = 1;
constexpr int OUT_B = 2;

constexpr int UART_TX = 20;
constexpr int UART_RX = 21;
constexpr int SYNC_OUT = 5;
constexpr int KILL_OUT = 0;

constexpr int BTN_BOOT = 9;
constexpr int LED_ONBOARD = 8;

}  // namespace pins