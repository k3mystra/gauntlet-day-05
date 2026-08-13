#pragma once

#include <iostream>

#include "Orc.hpp"
#include "Boss.hpp"
#include "Bat.hpp"

struct DescribeVisitor : Visitor {
    void visit(Orc& o)  override{ std::cout << o.describe() << '\n'; }
    void visit(Bat& b)  override{ std::cout << b.describe() << '\n'; }
    void visit(Boss& b) override{ std::cout << b.describe() << '\n'; }
};
