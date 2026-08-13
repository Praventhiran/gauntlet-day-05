#pragma once

#include "Entity.hpp"
#include "Visitor.hpp"

class Bat : public Entity
{
public:
    std::string describe() const override
    {
        return "Bat (hp 8)";
    }

    int hp() const override
    {
        return 8;
    }

    void accept(Visitor& v) override
    {
        v.visit(*this);
    }
};