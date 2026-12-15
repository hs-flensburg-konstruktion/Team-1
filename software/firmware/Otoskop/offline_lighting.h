#pragma once
#include <stdint.h>

class OfflineLighting {
  static const char *key() { return "offline_light"; }
  static constexpr uint8_t defaultPercent_ = 100;
  uint8_t percent_ = defaultPercent_;

public:
  uint8_t percent() const { return percent_; }

  template <typename Store>
  void load(Store &store) {
    const uint8_t saved = store.getUChar(key(), defaultPercent_);
    percent_ = saved <= 100 ? saved : defaultPercent_;
  }

  template <typename Store>
  bool save(Store &store, int percent) {
    if (percent < 0 || percent > 100) return false;
    if (percent_ == percent) return true;
    if (store.putUChar(key(), uint8_t(percent)) != sizeof(uint8_t)) return false;
    percent_ = uint8_t(percent);
    return true;
  }
};
