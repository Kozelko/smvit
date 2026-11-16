#include <cassert>
#include <iostream>
#include "Arduino.h"

// Directly include real Arduino sketch for host-side FSM verification
#include "../otaku_planter/otaku_planter.ino"

static void step_ms(uint32_t delta_ms) {
  mock_hw::current_millis += delta_ms;
  loop();
}

static void reset_sketch_state() {
  mock_hw::reset();
  currentState = PlanterState::INIT;
  dfPlayerReady = false;
  sampleIndex = 0;
  bufferFilled = false;
  lastMeasureTime = 0;
  lastAlertTime = 0;
  ledBlinkTimer = 0;
  ledState = false;
}

int main() {
  // 1. Calibration mapping (TC-01)
  assert(adcToPercentage(ADC_DRY_AIR) == 0);
  assert(adcToPercentage(900) == 0);
  assert(adcToPercentage(ADC_WET_WATER) == 100);
  assert(adcToPercentage(200) == 100);
  assert(adcToPercentage(535) == 50);

  // 2. Boot sequence & track 0003 playback
  reset_sketch_state();
  mock_hw::current_adc = 520;  // Safe standby soil moisture
  setup();
  assert(dfPlayerReady == true);
  assert(mock_hw::dfp_volume == AUDIO_VOLUME);
  assert(mock_hw::played_tracks.size() == 1);
  assert(mock_hw::played_tracks[0] == TRACK_BOOT);
  assert(currentState == PlanterState::STANDBY);

  // 3. Dry soil trigger & moving average smoothing (TC-02)
  // Fill samples with 680 (> DRY_THRESHOLD 620) until state leaves STANDBY
  mock_hw::current_adc = 680;
  for (int i = 0; i < FILTER_SAMPLES * 2 && currentState != PlanterState::WAIT_WATER; i++) {
    step_ms(MEASURE_INTERVAL_MS);
    step_ms(1);
  }
  assert(currentState == PlanterState::WAIT_WATER);
  assert(mock_hw::played_tracks.size() == 2);
  assert(mock_hw::played_tracks[1] == TRACK_THIRSTY);

  // 4. Hysteresis stability: drop slightly into deadband [450..620] -> stay WAIT_WATER (TC-04)
  mock_hw::current_adc = 520;
  for (int i = 0; i < 20; i++) {
    step_ms(1000);
  }
  assert(currentState == PlanterState::WAIT_WATER);
  assert(mock_hw::played_tracks.size() == 2);  // No false re-trigger before cooldown

  // 5. Reminder cooldown check (1 hour = 3600000 ms)
  step_ms(REMINDER_COOLDOWN_MS);
  assert(mock_hw::played_tracks.size() == 3);
  assert(mock_hw::played_tracks[2] == TRACK_THIRSTY);

  // 6. Watering recovery (< WET_THRESHOLD 450) -> WATERED_HAPPY -> STANDBY (TC-03)
  mock_hw::current_adc = 350;
  for (int i = 0; i < FILTER_SAMPLES && currentState != PlanterState::WATERED_HAPPY; i++) {
    step_ms(1000);
  }
  assert(currentState == PlanterState::WATERED_HAPPY);
  step_ms(1);  // Executes WATERED_HAPPY
  assert(mock_hw::played_tracks.size() == 4);
  assert(mock_hw::played_tracks[3] == TRACK_WATERED);
  assert(currentState == PlanterState::STANDBY);

  // 7. Graceful fallback when DFPlayer hardware is absent
  reset_sketch_state();
  mock_hw::dfp_present = false;
  setup();
  assert(dfPlayerReady == false);
  assert(mock_hw::played_tracks.empty());
  assert(currentState == PlanterState::STANDBY);

  std::cout << "[PASS] All 7 OtakuPlanter C++ FSM verification checks passed!\n";
  return 0;
}
