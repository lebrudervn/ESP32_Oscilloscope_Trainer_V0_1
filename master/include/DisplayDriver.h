#pragma once

namespace ui {

struct InstrumentPanel {
  const char* waveform;
  const char* channel;
  unsigned long hz;
  float dutyPercent;
  bool running;
  const char* fwVersion;
};

void displayBegin();
void drawInstrument(const InstrumentPanel& panel);

}  // namespace ui