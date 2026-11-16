#pragma once
#include "Arduino.h"
#include "SoftwareSerial.h"

class DFRobotDFPlayerMini {
 public:
  bool begin(SoftwareSerial&, bool = true, bool = true) { return mock_hw::dfp_present; }
  void volume(uint8_t v) { mock_hw::dfp_volume = v; }
  void playMp3Folder(uint16_t track) { mock_hw::played_tracks.push_back(track); }
};
