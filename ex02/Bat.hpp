#pragma once

#include "Entity.hpp"

class Bat : public Entity {
public:
    std::string describe() const override { return "Bat (hp 8)"; }
    int hp() const{ return 8; }
    void accept(Visitor& visitor) override { visitor.visit(*this); }
};
