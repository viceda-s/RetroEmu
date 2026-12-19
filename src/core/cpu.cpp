#include "core/cpu.hpp"

#include "core/mmu.hpp"

// TODO: fetch/decode/execute. Treated as NOP for now.
int Cpu::step(Mmu &mmu) {
    mmu.read(regs_.pc++);
    return 4;
}
