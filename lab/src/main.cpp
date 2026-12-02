#include <Arduino.h>
#include "LabApplication.h"

LabApplication gLab;

void setup() { gLab.begin(); }

void loop() { gLab.update(); }
