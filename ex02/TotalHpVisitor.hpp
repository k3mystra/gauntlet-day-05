#pragma once

#include "Orc.hpp"
#include "Boss.hpp"
#include "Bat.hpp"

struct TotalHpVisitor : Visitor {
    int total = 0;
    void visit(Orc& o)  override{ total += o.hp(); }
    void visit(Bat& b)  override{ total += b.hp(); }
    void visit(Boss& b) override{ total += b.hp(); }
};
