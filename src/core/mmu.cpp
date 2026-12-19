#include "core/mmu.hpp"

// TODO: map the address space (docs/ARCHITECTURE.md).
uint8_t Mmu::read(uint16_t) const { return 0xFF; }
void Mmu::write(uint16_t, uint8_t) {}
