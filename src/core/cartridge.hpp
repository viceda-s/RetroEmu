#pragma once
#include <cstdint>
#include <string>
#include <vector>

// ROM image plus header parsing. MBC1/MBC2/MBC5 (+ MBC3 bonus) live behind this class.
class Cartridge {
  public:
    bool load(const std::string &path);
    const std::vector<uint8_t> &rom() const { return rom_; }

  private:
    std::vector<uint8_t> rom_;
};
