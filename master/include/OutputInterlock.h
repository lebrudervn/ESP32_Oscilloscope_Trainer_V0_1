#pragma once
class OutputInterlock { public: bool arm(); void disarm(); bool armed() const{return armed_;} private: bool armed_{false}; };