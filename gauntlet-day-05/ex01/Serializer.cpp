#include "Serializer.hpp"
#include <iostream>

std::string Serializer::serialize(const GameState& state) const
{
    //new way to do text, more condensed
    std::string text = "level=" + std::to_string(state.level)
                     + ";hp=" + std::to_string(state.hp);

    std::cout << "serialize -> " << text << '\n';

    return text;
}