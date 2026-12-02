#include <Arduino.h>
#include "LabApplication.h"
LabApplication app;
void setup(){ app.begin(); }
void loop(){ app.update(); }
