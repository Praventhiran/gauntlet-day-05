#pragma once

#include <string>

class Visitor;

class Entity
{
public:
    virtual std::string describe() const = 0;
    virtual int hp() const = 0;

    virtual void accept(Visitor& v) = 0;

    virtual ~Entity() = default;
};