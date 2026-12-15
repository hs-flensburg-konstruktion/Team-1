#include <assert.h>
#include <initializer_list>
#include "../firmware/Otoskop/status_led.h"

int main() {
  // Wi-Fi readiness blinks with a repeating 500 ms on / 500 ms off pattern.
  for (uint32_t t : {0U, 499U, 1000U, 1499U, 5000U}) {
    assert(wifiStatusLed(true, t));
    assert(!wifiStatusLed(false, t));
  }
  for (uint32_t t : {500U, 999U, 1500U, 1999U, 5500U}) {
    assert(!wifiStatusLed(true, t));
    assert(!wifiStatusLed(false, t));
  }

  // Offline readiness stays steady and faults stay dark.
  for (uint32_t t : {0U, 99U, 100U, 250U, 350U, 5000U, 10000U, UINT32_MAX}) {
    assert(statusLed(true, false, false, t));
    assert(!statusLed(false, false, false, t));
    assert(!statusLed(true, true, false, t));
  }
  // Storage confirmation has priority while the shutter is still busy.
  assert(statusLed(true, true, true, 0));
  assert(statusLed(true, true, true, 99));
  assert(!statusLed(true, true, true, 100));
  assert(!statusLed(true, true, true, 249));
  assert(statusLed(true, true, true, 250));
  assert(statusLed(true, true, true, 349));
  assert(!statusLed(true, true, true, 350));
  assert(!statusLed(true, true, true, 500));
  assert(!statusLed(true, true, true, 5000));
  // End of confirmation returns to readiness, or stays dark on a fault.
  assert(statusLed(true, false, false, 500));
  assert(!statusLed(false, false, false, 500));
  // Unsigned elapsed time retains the flash timing across millis() wraparound.
  const uint32_t started = UINT32_MAX - 50;
  assert(statusLed(true, true, true, uint32_t(started + 250U - started)));
  assert(!statusLed(true, true, true, uint32_t(started + 350U - started)));
}
