#include "DisplayDriver.h"
#include "board_pins.h"

#include <Adafruit_GFX.h>
#include <Adafruit_ST7789.h>
#include <SPI.h>
#include <stdio.h>

namespace ui {

static Adafruit_ST7789 gTft(pins::TFT_CS, pins::TFT_DC, pins::TFT_RST);

void displayBegin() {
  SPI.begin(pins::TFT_SCK, -1, pins::TFT_MOSI, pins::TFT_CS);
  gTft.init(172, 320);
  gTft.setRotation(1);
  gTft.fillScreen(ST77XX_BLACK);
}

void drawInstrument(const InstrumentPanel& panel) {
  gTft.fillScreen(ST77XX_BLACK);
  gTft.setTextColor(ST77XX_WHITE);
  gTft.setTextSize(2);
  gTft.setCursor(8, 12);
  gTft.println("OSC TRAINER");

  gTft.setTextSize(1);
  gTft.setCursor(8, 44);
  gTft.print("Wave: ");
  gTft.println(panel.waveform);
  gTft.setCursor(8, 58);
  gTft.print("Out:  ");
  gTft.println(panel.channel);

  gTft.setTextSize(2);
  gTft.setCursor(8, 82);
  char hzBuf[24];
  snprintf(hzBuf, sizeof(hzBuf), "%lu Hz", panel.hz);
  gTft.println(hzBuf);
  gTft.setCursor(8, 108);
  char dutyBuf[16];
  snprintf(dutyBuf, sizeof(dutyBuf), "%.0f %%", panel.dutyPercent);
  gTft.println(dutyBuf);

  const uint16_t runColor = panel.running ? ST77XX_GREEN : ST77XX_RED;
  gTft.setTextColor(runColor);
  gTft.setTextSize(2);
  gTft.setCursor(8, 148);
  gTft.println(panel.running ? "RUN" : "STOP");

  gTft.setTextColor(ST77XX_CYAN);
  gTft.setTextSize(1);
  gTft.setCursor(8, 186);
  gTft.println("BOOT=RUN/STOP");
  gTft.setCursor(8, 200);
  gTft.println("+/- Hz  [/] duty");
  gTft.setCursor(8, 220);
  gTft.print(panel.fwVersion);
}

}  // namespace ui