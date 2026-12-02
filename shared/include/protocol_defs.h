#pragma once

#include <stdint.h>

namespace proto {

enum class NodeState : uint8_t {
  Booting = 0,
  SafeIdle,
  Running,
  Fault,
  EStop,
};

constexpr uint32_t HEARTBEAT_TIMEOUT_MS = 3000;

}  // namespace proto
