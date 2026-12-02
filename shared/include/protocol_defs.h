#pragma once
#include <Arduino.h>

namespace proto {
constexpr uint8_t SOF1 = 0xA5;
constexpr uint8_t SOF2 = 0x5A;
constexpr uint8_t VERSION = 1;
constexpr size_t MAX_PAYLOAD = 64;

enum class NodeId : uint8_t { Broadcast=0, Master=1, Lab=2 };
enum class Command : uint8_t {
  Discover=1, NodeInfo, Heartbeat, Configure, Arm, Start, Stop,
  EmergencyStop, Status, SelfTest, Ack, Nack, Error
};
enum class NodeState : uint8_t {
  Booting, SafeIdle, Configured, Armed, Running, Stopped, Error, Offline
};

struct Packet {
  NodeId destination{NodeId::Broadcast};
  NodeId source{NodeId::Master};
  Command command{Command::Status};
  uint8_t sequence{0};
  uint8_t length{0};
  uint8_t payload[MAX_PAYLOAD]{};
};

uint16_t crc16(const uint8_t* data, size_t length);
}
