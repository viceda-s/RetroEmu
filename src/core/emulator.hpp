#pragma once
#include "core/cartridge.hpp"
#include "core/cpu.hpp"
#include "core/joypad.hpp"
#include "core/mmu.hpp"
#include "core/ppu.hpp"
#include "core/timer.hpp"

// Owns every component and runs them in lockstep. No SDL in here.
class Emulator {
  public:
    static constexpr int kCyclesPerFrame = 70224; // DMG, single speed

    bool load(const std::string &path) { return cart_.load(path); }
    // Runs about one frame of emulation.
    void runFrame();

    Cpu cpu;
    Mmu mmu;
    Ppu ppu;
    Timer timer;
    Joypad joypad;

  private:
    Cartridge cart_;
};
