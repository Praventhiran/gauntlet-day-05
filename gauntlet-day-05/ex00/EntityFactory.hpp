#pragma once

#include <memory>
#include <string>

class Entity;

class EntityFactory
{
public:
    static std::unique_ptr<Entity> make(const std::string& kind);
};