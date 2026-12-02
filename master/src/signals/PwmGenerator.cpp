#include <Arduino.h>
#include "PwmGenerator.h"

namespace {
constexpr uint8_t kPwmBits = 10;
constexpr uint32_t kPwmMax = (1u << kPwmBits) - 1u;
}  // namespace

bool PwmGenerator::begin() { return true; }

bool PwmGenerator::configure(unsigned long hz, float duty, int pin) {
  if (pin < 0 || hz < 1 || duty <= 0.0f || duty >= 100.0f) {
    return false;
  }
  hz_ = hz;
  duty_ = duty;
  pin_ = pin;
  return true;
}

bool PwmGenerator::start() {
  if (pin_ < 0) {
    return false;
  }
  if (running_) {
    stop();
  }
  if (!ledcAttach(pin_, static_cast<uint32_t>(hz_), kPwmBits)) {
    return false;
  }
  const uint32_t dutySteps =
      static_cast<uint32_t>((duty_ / 100.0f) * static_cast<float>(kPwmMax));
  const uint32_t out = dutySteps == 0u ? 1u : dutySteps;
  ledcWrite(pin_, out);
  running_ = true;
  return true;
}

void PwmGenerator::stop() {
  if (pin_ < 0) {
    running_ = false;
    return;
  }
  if (running_) {
    ledcWrite(pin_, 0);
    ledcDetach(pin_);
  }
  pinMode(pin_, OUTPUT);
  digitalWrite(pin_, LOW);
  running_ = false;
}