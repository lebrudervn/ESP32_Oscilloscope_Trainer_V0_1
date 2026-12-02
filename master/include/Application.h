#pragma once

#include <Arduino.h>
#include "PwmGenerator.h"
#include "protocol_defs.h"

class Application {
public:
  void begin();
  void update();

private:
  proto::NodeState state_{proto::NodeState::Booting};
  PwmGenerator pwm_;
  unsigned long hz_{1000};
  float duty_{50.0f};
  int activeOut_{0};
  bool running_{false};
  bool lastBtn_{true};
  unsigned long lastDraw_{0};
  unsigned long lastHeartbeat_{0};

  void safeBoot();
  void forceOutputsLow();
  void toggleRun();
  void stopOutput();
  void refreshDisplay();
  void handleSerial();
  void sendHeartbeat();
};