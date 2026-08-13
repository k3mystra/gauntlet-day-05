#include "Writer.hpp"
#include <fstream>

void Writer::write(const std::string& path, const std::string& data, unsigned sum) const {
    std::ofstream file(path);

    printf("write     -> %s (%lu bytes)\n", path.c_str(), data.size());

    file << data << sum;
    file.close();
}
