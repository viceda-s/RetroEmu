#include "core/emulator.hpp"

void Emulator::runFrame() {
    for (int cycles = 0; cycles < kCyclesPerFrame;) {
        int c = cpu.step(mmu);
        timer.tick(c);
        ppu.tick(c);
        cycles += c;
    }
}
