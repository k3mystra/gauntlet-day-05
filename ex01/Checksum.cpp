#include "Checksum.hpp"

unsigned Checksum::of(const std::string& input) const {
    unsigned output = 0;
    for (const auto& c : input)
        output += c;

    printf("checksum  -> 0x%X\n", output);

    return output;
};
