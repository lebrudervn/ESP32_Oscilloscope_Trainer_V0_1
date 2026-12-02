#include <Arduino.h>
#include "Application.h"

Application gApp;

void setup() { gApp.begin(); }

void loop() { gApp.update(); }
