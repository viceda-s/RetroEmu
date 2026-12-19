#pragma once
#include <cstdint>

// 16-bit address bus: cartridge, VRAM, WRAM, OAM, I/O registers, HRAM.
class Mmu {
  public:
    uint8_t read(uint16_t addr) const;
    void write(uint16_t addr, uint8_t value);
};
