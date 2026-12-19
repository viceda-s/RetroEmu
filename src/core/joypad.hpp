#pragma once
#include <cstdint>

// D-pad (4 directions) + A, B, Start, Select.
class Joypad {
  public:
    void set(uint8_t button, bool pressed);
};
