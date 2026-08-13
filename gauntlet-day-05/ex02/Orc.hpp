#pragma once

#include "Entity.hpp"
#include "Visitor.hpp"

class Orc : public Entity
{
public:
    std::string describe() const override
    {
        return "Orc (hp 40)";
    }

    int hp() const override
    {
        return 40;
    }

    void accept(Visitor& v) override
    {
        v.visit(*this);
    }
};