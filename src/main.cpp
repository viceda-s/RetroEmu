#include <SDL.h>

#include <cstdio>

#include "core/emulator.hpp"

// GUI minimum from the subject: load, play, pause. Everything here is a placeholder window.
// TODO: load (CLI arg + file dialog/drag&drop), play/pause, input mapping, framebuffer upload.
int main(int argc, char **argv) {
    Emulator emu;
    if (argc > 1 && !emu.load(argv[1])) {
        std::fprintf(stderr, "retroemu: cannot load '%s'\n", argv[1]);
        return 1;
    }
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        std::fprintf(stderr, "retroemu: %s\n", SDL_GetError());
        return 1;
    }
    SDL_Window *win = SDL_CreateWindow("RetroEmu", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                                       Ppu::kWidth * 4, Ppu::kHeight * 4, 0);
    for (bool running = win != nullptr; running;) {
        for (SDL_Event e; SDL_PollEvent(&e);)
            running = running && e.type != SDL_QUIT;
        emu.runFrame();
        SDL_Delay(16); // TODO: real frame pacing (subject V.3)
    }
    SDL_DestroyWindow(win);
    SDL_Quit();
    return 0;
}
