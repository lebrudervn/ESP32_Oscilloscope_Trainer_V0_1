#include "Application.h"
#include "DisplayDriver.h"
#include "app_config.h"
#include "board_pins.h"

#include <stdio.h>

static bool validPin(int p) { return p >= 0; }

void Application::begin() {
  Serial.begin(config::SERIAL_BAUD);
  delay(80);
  safeBoot();
  ui::displayBegin();
  refreshDisplay();
  Serial.print("OSC Trainer instrument ");
  Serial.println(config::FW_VERSION);
  Serial.println("BOOT=RUN/STOP | +/- Hz | [/] duty");
  state_ = proto::NodeState::SafeIdle;
}

void Application::safeBoot() {
  forceOutputsLow();
  pwm_.stop();
  running_ = false;
  state_ = proto::NodeState::SafeIdle;
}

void Application::forceOutputsLow() {
  if (validPin(pins::OUT_A)) {
    pinMode(pins::OUT_A, OUTPUT);
    digitalWrite(pins::OUT_A, LOW);
  }
  if (validPin(pins::OUT_B)) {
    pinMode(pins::OUT_B, OUTPUT);
    digitalWrite(pins::OUT_B, LOW);
  }
  if (validPin(pins::SYNC_OUT)) {
    pinMode(pins::SYNC_OUT, OUTPUT);
    digitalWrite(pins::SYNC_OUT, LOW);
  }
  if (validPin(pins::KILL_OUT)) {
    pinMode(pins::KILL_OUT, OUTPUT);
    digitalWrite(pins::KILL_OUT, LOW);
  }
}

void Application::toggleRun() {
  if (running_) {
    stopOutput();
    return;
  }
  const int pin = activeOut_ == 0 ? pins::OUT_A : pins::OUT_B;
  if (!pwm_.configure(hz_, duty_, pin) || !pwm_.start()) {
    Serial.println("PWM start failed");
    stopOutput();
    return;
  }
  running_ = true;
  state_ = proto::NodeState::Running;
  Serial.printf("RUN %lu Hz %.0f%% pin %d\n", hz_, duty_, pin);
  refreshDisplay();
}

void Application::stopOutput() {
  pwm_.stop();
  forceOutputsLow();
  running_ = false;
  state_ = proto::NodeState::SafeIdle;
  Serial.println("STOP");
  refreshDisplay();
}

void Application::refreshDisplay() {
  ui::InstrumentPanel panel{};
  panel.waveform = "PWM";
  panel.channel = activeOut_ == 0 ? "A (GPIO1)" : "B (GPIO2)";
  panel.hz = hz_;
  panel.dutyPercent = duty_;
  panel.running = running_;
  panel.fwVersion = config::FW_VERSION;
  ui::drawInstrument(panel);
  lastDraw_ = millis();
}

void Application::handleSerial() {
  while (Serial.available() > 0) {
    const int c = Serial.read();
    if (c == '+' || c == '=') {
      hz_ += 100;
      if (hz_ > 20000) {
        hz_ = 20000;
      }
      if (running_) {
        toggleRun();
        toggleRun();
      }
      refreshDisplay();
    } else if (c == '-') {
      if (hz_ > 100) {
        hz_ -= 100;
      }
      if (running_) {
        toggleRun();
        toggleRun();
      }
      refreshDisplay();
    } else if (c == '[') {
      duty_ -= 5.0f;
      if (duty_ < 1.0f) {
        duty_ = 1.0f;
      }
      if (running_) {
        toggleRun();
        toggleRun();
      }
      refreshDisplay();
    } else if (c == ']') {
      duty_ += 5.0f;
      if (duty_ > 99.0f) {
        duty_ = 99.0f;
      }
      if (running_) {
        toggleRun();
        toggleRun();
      }
      refreshDisplay();
    } else if (c == 'a' || c == 'A') {
      if (!running_) {
        activeOut_ = 0;
        refreshDisplay();
      }
    } else if (c == 'b' || c == 'B') {
      if (!running_) {
        activeOut_ = 1;
        refreshDisplay();
      }
    } else if (c == 's' || c == 'S') {
      stopOutput();
    } else if (c == 'r' || c == 'R') {
      if (!running_) {
        toggleRun();
      }
    }
  }
}

void Application::sendHeartbeat() {
  lastHeartbeat_ = millis();
}

void Application::update() {
  handleSerial();

  if (validPin(pins::BTN_BOOT)) {
    pinMode(pins::BTN_BOOT, INPUT_PULLUP);
    const bool pressed = digitalRead(pins::BTN_BOOT) == LOW;
    if (pressed && !lastBtn_) {
      toggleRun();
    }
    lastBtn_ = pressed;
  }

  if (millis() - lastHeartbeat_ >= config::HEARTBEAT_MS) {
    sendHeartbeat();
  }
}