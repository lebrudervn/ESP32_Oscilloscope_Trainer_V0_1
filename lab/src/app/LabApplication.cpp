#include "LabApplication.h"
#include "app_config.h"
#include "board_pins.h"

void LabApplication::begin() {
  Serial.begin(config::SERIAL_BAUD);
  delay(50);
  forceOutputsLow();
  lastHeartbeat_ = millis();
  state_ = proto::NodeState::SafeIdle;
  Serial.print("LAB node ");
  Serial.println(config::FW_VERSION);
  Serial.println("UART codec not wired — SAFE outputs only");
}

void LabApplication::forceOutputsLow() {
  pinMode(pins::LAB_OUT, OUTPUT);
  digitalWrite(pins::LAB_OUT, LOW);
}

void LabApplication::checkHeartbeat() {
  const unsigned long now = millis();
  if (now - lastHeartbeat_ > proto::HEARTBEAT_TIMEOUT_MS) {
    if (state_ != proto::NodeState::Fault) {
      forceOutputsLow();
      state_ = proto::NodeState::Fault;
      Serial.println("LAB: heartbeat timeout — outputs LOW");
    }
  }
}

void LabApplication::update() {
  checkHeartbeat();
}
