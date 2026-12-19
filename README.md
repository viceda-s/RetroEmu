# RetroEmu

An emulator for an 8-bit handheld console (DMG, 1989) and its colour variant
(CGB, 1998), written in **C++17** with **SDL2**. You become familiar with
technical documentation, hardware emulation, and ROM cartridges.

## Build and run

Linux. Needs a C++17 compiler, CMake ≥ 3.16 and SDL2 development files
(`sudo apt install cmake libsdl2-dev`).

```bash
make                    # builds ./retroemu (the only executable)
./retroemu [rom.gb]     # launch; load/play/pause from the GUI
make test               # headless core tests
```

Test ROMs: extract the MIT bundle from the subject next to the executable
(`unzip test-roms.zip -d test-roms`). No ROM is ever committed.

## Repository map

| Path | Contents |
|---|---|
| [`src/core/`](src/core/) | Emulation core: CPU, MMU, PPU, timer, joypad, cartridge/MBC. No SDL. |
| [`src/main.cpp`](src/main.cpp) | SDL2 frontend: window, input, timing, debugger entry points |
| [`tests/`](tests/) | Headless tests that drive the core |
| [`docs/`](docs/) | Architecture notes and decisions |
| [`CONTRIBUTING.md`](CONTRIBUTING.md) | Workflow, commit convention, evidence for pull requests |

## Scope

Mandatory: CPU + debugger, LCD (PPU), running thread and timing, inputs,
MBC1/MBC2/MBC5 with battery saves, CGB. Bonus (only graded if the mandatory
part is perfect): sound, boot sequence, MBC3+RTC, forcing DMG/CGB, save states, UX.
See [`docs/ARCHITECTURE.md`](docs/ARCHITECTURE.md).

## License

[MIT](LICENSE).
