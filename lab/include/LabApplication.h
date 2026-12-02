#pragma once

#include <Arduino.h>
#include "protocol_defs.h"

class LabApplication {
public:
  void begin();
  void update();

private:
  proto::NodeState state_{proto::NodeState::Booting};
  unsigned long lastHeartbeat_{0};

  void forceOutputsLow();
  void checkHeartbeat();
};
