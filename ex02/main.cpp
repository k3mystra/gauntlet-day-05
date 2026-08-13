#include "DescribeVisitor.hpp"
#include "TotalHpVisitor.hpp"

#include <iostream>
#include <memory>
#include <vector>

int main () {
    std::vector<std::unique_ptr<Entity>> entities = {
        std::make_unique<Orc>(),
        std::make_unique<Bat>(),
        std::make_unique<Boss>(),
    };

    DescribeVisitor describe;
    TotalHpVisitor  totalHp;

    std::cout << "-- describe --\n";
    for (auto& e : entities) e->accept(describe);

    std::cout << "-- total hp --\n";
    for (auto& e : entities) e->accept(totalHp);
    std::cout << totalHp.total << '\n';
    return 0;
}
