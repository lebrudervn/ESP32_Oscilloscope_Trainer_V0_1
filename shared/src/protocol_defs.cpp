#include "protocol_defs.h"
namespace proto {
uint16_t crc16(const uint8_t* data, size_t length) {
  uint16_t crc = 0xFFFF;
  for (size_t i=0;i<length;i++) {
    crc ^= static_cast<uint16_t>(data[i]) << 8;
    for (uint8_t b=0;b<8;b++) crc = (crc & 0x8000) ? (crc << 1) ^ 0x1021 : crc << 1;
  }
  return crc;
}
}
