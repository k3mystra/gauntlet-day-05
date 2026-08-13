#pragma once

#include "Entity.hpp"

class Boss : public Entity {
public:
    std::string describe() const override { return "Boss (hp 300)"; }
    int hp() const{ return 300; }
    void accept(Visitor& visitor) override { visitor.visit(*this); }
};
