#pragma once
#include <stdint.h>

// A steady one-second cycle distinguishes Wi-Fi readiness from offline feedback.
inline bool wifiStatusLed(bool ready, uint32_t now) {
  return ready && now % 1000U < 500U;
}

// Photo feedback is independent of the power source and unused input pins.
inline bool statusLed(bool ready, bool busy, bool success, uint32_t successElapsed) {
  if (success) return successElapsed < 100 || (successElapsed >= 250 && successElapsed < 350);
  if (busy) return false;
  return ready;
}
