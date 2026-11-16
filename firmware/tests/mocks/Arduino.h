#pragma once
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#define A0 14
#define OUTPUT 1
#define HIGH 1
#define LOW 0
#define F(x) (x)

namespace mock_hw {
inline uint32_t current_millis = 0;
inline int current_adc = 500;
inline uint8_t led_pin_val = 0;
inline uint8_t led_pwm_val = 0;
inline uint8_t dfp_volume = 0;
inline bool dfp_present = true;
inline std::vector<uint16_t> played_tracks;
inline std::ostringstream serial_log;

inline void reset() {
  current_millis = 0;
  current_adc = 500;
  led_pin_val = 0;
  led_pwm_val = 0;
  dfp_volume = 0;
  dfp_present = true;
  played_tracks.clear();
  serial_log.str("");
  serial_log.clear();
}
}  // namespace mock_hw

inline uint32_t millis() { return mock_hw::current_millis; }
inline void delay(uint32_t ms) { mock_hw::current_millis += ms; }
inline void pinMode(uint8_t, uint8_t) {}
inline int analogRead(uint8_t) { return mock_hw::current_adc; }
inline void digitalWrite(uint8_t, uint8_t val) { mock_hw::led_pin_val = val; }
inline void analogWrite(uint8_t, int val) { mock_hw::led_pwm_val = static_cast<uint8_t>(val); }

inline long map(long x, long in_min, long in_max, long out_min, long out_max) {
  return (x - in_min) * (out_max - out_min) / (in_max - in_min) + out_min;
}

template <typename T>
inline T constrain(T x, T lo, T hi) {
  return std::max(lo, std::min(hi, x));
}

struct MockSerial {
  void begin(unsigned long) {}
  template <typename T>
  void print(const T& v) {
    mock_hw::serial_log << v;
  }
  template <typename T>
  void println(const T& v) {
    mock_hw::serial_log << v << "\n";
  }
  void println() { mock_hw::serial_log << "\n"; }
};

inline MockSerial Serial;
