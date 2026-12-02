#pragma once
#include "ISignalGenerator.h"
class PwmGenerator: public ISignalGenerator { public: bool begin() override; bool configure(unsigned long hz,float duty,int pin); bool start() override; void stop() override; bool running() const override{return running_;} private: bool running_{false}; int pin_{-1}; unsigned long hz_{1000}; float duty_{50}; };