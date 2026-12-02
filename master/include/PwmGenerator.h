#pragma once

#include <Arduino.h>

class PwmGenerator {
public:
  bool begin();
  bool configure(unsigned long hz, float dutyPercent, int pin);
  bool start();
  void stop();
  bool isRunning() const { return running_; }

private:
  unsigned long hz_{1000};
  float duty_{50.0f};
  int pin_{-1};
  bool running_{false};
};
