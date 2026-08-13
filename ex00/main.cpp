#include "EntityFactory.hpp"

#include <vector>
#include <iostream>

int main () {
    // main.cpp: never names Orc/Bat/Boss
    std::vector<std::string> kinds = {"orc", "bat", "boss", "bat"};
    for (const auto& kind : kinds) {
        auto e = EntityFactory::make(kind);
        std::cout << "spawned " << e->describe() << '\n';
    }
    return 0;
}
