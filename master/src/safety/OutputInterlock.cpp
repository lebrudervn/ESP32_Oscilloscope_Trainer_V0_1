#include "OutputInterlock.h"
bool OutputInterlock::arm(){ armed_=true; return true; }
void OutputInterlock::disarm(){ armed_=false; }
