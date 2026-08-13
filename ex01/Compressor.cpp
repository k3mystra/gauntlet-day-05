#include "Compressor.hpp"

#include <iostream>

std::string Compressor::compress(const std::string& input) const {
    std::string output = "";

    for (auto it = input.begin(); it != input.end(); ) {
        if (*it == '=') {
            ++it;

            while (std::isdigit(*it) && it != input.end())
                output += *it++;

            if (it == input.end())
                break;

            output += ';';
            // Skip semicolon
            ++it;
        }

        ++it;
    }

    std::cout << "compress  " << "-> " << output
        << " (" << input.size() << " -> " << output.size() << " bytes)\n";

    return output;
}
