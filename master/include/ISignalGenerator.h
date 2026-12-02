#pragma once
class ISignalGenerator { public: virtual ~ISignalGenerator()=default; virtual bool begin()=0; virtual bool start()=0; virtual void stop()=0; virtual bool running() const=0; };