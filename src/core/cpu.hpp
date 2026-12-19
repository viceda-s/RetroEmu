#pragma once
#include <cstdint>

class Mmu;

struct Registers {
    uint8_t a = 0, f = 0, b = 0, c = 0, d = 0, e = 0, h = 0, l = 0;
    uint16_t sp = 0, pc = 0;
};

// Sharp LR35902. The debugger (registers, next instruction, single step) reads and drives this.
class Cpu {
  public:
    const Registers &regs() const { return regs_; }
    // Executes one instruction and returns the T-cycles it took.
    int step(Mmu &mmu);

  private:
    Registers regs_;
};
