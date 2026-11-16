#pragma once
#include <cstdint>

class SoftwareSerial {
 public:
  SoftwareSerial(uint8_t, uint8_t) {}
  void begin(unsigned long) {}
};
