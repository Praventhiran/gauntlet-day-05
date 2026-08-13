#include <iostream>
#include <string>
#include <vector>

#include "EntityFactory.hpp"
#include "Entity.hpp"

int main()
{
    std::vector<std::string> kinds = {
        "orc",
        "bat",
        "boss",
        "bat"
    };

    for (const auto& kind : kinds)
    {
        auto e = EntityFactory::make(kind);

        if (e)
            std::cout << "spawned " << e->describe() << '\n';
    }

    return 0;
}