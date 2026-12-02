#include "LabApplication.h"
#include "app_config.h"
#include "board_pins.h"
static bool validPin(int p){return p>=0;}
void LabApplication::begin(){
  Serial.begin(config::SERIAL_BAUD);
  forceOutputsLow();
  state_=proto::NodeState::SafeIdle;
  lastHeartbeatRx_=millis();
  Serial.println("LAB V0.1 scaffold: SAFE_IDLE");
}
void LabApplication::forceOutputsLow(){ if(validPin(pins::LAB_OUT)){pinMode(pins::LAB_OUT,OUTPUT);digitalWrite(pins::LAB_OUT,LOW);} }
void LabApplication::checkHeartbeat(){
  if(millis()-lastHeartbeatRx_>config::HEARTBEAT_TIMEOUT_MS){ forceOutputsLow(); state_=proto::NodeState::Offline; }
}
void LabApplication::update(){
  // TODO: decode UART packets and update lastHeartbeatRx_ on valid heartbeat.
  checkHeartbeat();
}
