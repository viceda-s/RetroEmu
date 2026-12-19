#include <cassert>

#include "core/emulator.hpp"

int main() {
    Emulator emu;
    assert(!emu.load("does-not-exist.gb"));
    emu.runFrame();
    assert(emu.cpu.regs().pc != 0); // the CPU advanced
    return 0;
}
