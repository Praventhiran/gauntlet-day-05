#pragma once

#include "Entity.hpp"
#include "Visitor.hpp"

class Boss : public Entity
{
public:
    std::string describe() const override
    {
        return "Boss (hp 300)";
    }

    int hp() const override
    {
        return 300;
    }

    void accept(Visitor& v) override
    {
        v.visit(*this);
    }
};