#pragma once
#include <array>
#include <cstdint>

// Background, window, sprites, palettes (DMG) and CGB palettes/VRAM bank.
class Ppu {
  public:
    static constexpr int kWidth = 160, kHeight = 144;
    void tick(int cycles);
    const std::array<uint32_t, kWidth * kHeight> &frame() const { return frame_; }

  private:
    std::array<uint32_t, kWidth * kHeight> frame_{};
};
