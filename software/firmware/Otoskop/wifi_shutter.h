#pragma once
#include <string.h>
#include "offline_control.h"

// One polling desktop owns the shutter for a short lease. There is only one
// pending edge, which is consumed at most once and never crosses leases.
class WifiShutter {
  ShutterButton button_;
  char session_[33] = {};
  uint32_t lastPoll_ = 0;
  bool pending_ = false;

  void expire(uint32_t now) {
    if (session_[0] && uint32_t(now - lastPoll_) >= 750) clear();
  }

public:
  void reset(uint32_t now, bool pressed) {
    clear();
    button_.reset(now, pressed);
  }

  void clear() {
    session_[0] = '\0';
    pending_ = false;
    button_.disarm();
  }

  void sample(uint32_t now, bool pressed) {
    expire(now);
    if (button_.update(now, pressed, session_[0] && !pending_)) pending_ = true;
  }

  bool poll(uint32_t now, const char (&session)[33]) {
    expire(now);
    if (!session_[0]) memcpy(session_, session, sizeof(session_));
    if (strcmp(session_, session) != 0) return false;
    lastPoll_ = now;
    const bool pressed = pending_;
    pending_ = false;
    return pressed;
  }
};
