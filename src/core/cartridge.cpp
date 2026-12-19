#include "core/cartridge.hpp"

#include <fstream>
#include <iterator>

bool Cartridge::load(const std::string &path) {
    std::ifstream f(path, std::ios::binary);
    if (!f)
        return false;
    rom_.assign(std::istreambuf_iterator<char>(f), {});
    return rom_.size() >= 0x150; // header ends at 0x14F
}
