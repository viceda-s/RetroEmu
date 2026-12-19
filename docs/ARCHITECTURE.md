# Architecture

## Layout

```
src/core/    no SDL; drivable headless (tests, debugger)
  emulator   owns every component, runs them in lockstep (one frame = 70224 T-cycles)
  cpu        Sharp LR35902: registers, instructions, interrupts
  mmu        16-bit address bus and I/O registers
  ppu        background, window, sprites, palettes; CGB palettes and VRAM bank
  timer      DIV / TIMA / TMA / TAC
  joypad     D-pad + A, B, Start, Select
  cartridge  header parsing; MBC1, MBC2, MBC5 (+ MBC3 and RTC as bonus)
src/main.cpp SDL2 frontend: window, input mapping, frame pacing, GUI (load/play/pause)
tests/       headless checks against the core
```

The core never includes SDL: the emulation thread and the GUI are separate
concerns (subject V.3: running at normal speed must not disturb the GUI).

## Roadmap

1. CPU + debugger → blargg `cpu_instrs`, mooneye acceptance
2. MMU + timer + interrupts
3. PPU → `dmg-acid2`
4. Timing / running thread, inputs
5. MBC1, MBC2, MBC5 + battery saves
6. CGB: palettes, double speed, VRAM bank, HDMA
7. Bonus: sound, boot sequence, MBC3+RTC, force DMG/CGB, save states, UX

## Decisions

<!-- Record choices and reasons as they are made: threading model, debugger interface, save-file format. -->
