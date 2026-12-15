#include <assert.h>
#include <string.h>
#include "../firmware/Otoskop/offline_lighting.h"

struct FakePreferences {
  int saved = -1;
  bool fail = false;
  unsigned writes = 0;

  uint8_t getUChar(const char *key, uint8_t fallback) const {
    assert(strcmp(key, "offline_light") == 0);
    return saved < 0 ? fallback : uint8_t(saved);
  }

  size_t putUChar(const char *key, uint8_t value) {
    assert(strcmp(key, "offline_light") == 0);
    ++writes;
    if (fail) return 0;
    saved = value;
    return sizeof(value);
  }
};

int main() {
  FakePreferences storage;
  OfflineLighting wifi;
  wifi.load(storage);
  assert(wifi.percent() == 100);
  assert(wifi.save(storage, 36));
  assert(wifi.save(storage, 36));
  assert(!wifi.save(storage, -1) && !wifi.save(storage, 101));
  assert(storage.writes == 1);

  OfflineLighting offline;
  offline.load(storage);
  assert(offline.percent() == 36);
  storage.fail = true;
  assert(!wifi.save(storage, 5));
  assert(wifi.percent() == 36 && storage.saved == 36);

  storage.fail = false;
  assert(wifi.save(storage, 0));
  offline.load(storage);
  assert(offline.percent() == 0);
  storage.saved = 255;
  offline.load(storage);
  assert(offline.percent() == 100);
}
