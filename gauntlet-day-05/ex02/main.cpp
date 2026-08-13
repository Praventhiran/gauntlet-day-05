#include <iostream>
#include <vector>
#include <memory>

#include "Orc.hpp"
#include "Bat.hpp"
#include "Boss.hpp"
#include "DescribeVisitor.hpp"
#include "TotalHpVisitor.hpp"

int main()
{
    std::vector<std::unique_ptr<Entity>> entities;

    entities.push_back(std::make_unique<Orc>());
    entities.push_back(std::make_unique<Bat>());
    entities.push_back(std::make_unique<Boss>());

    DescribeVisitor describe;
    TotalHpVisitor totalHp;

    std::cout << "-- describe --\n";

    for (auto& e : entities)
        e->accept(describe);

    std::cout << "-- total hp --\n";

    for (auto& e : entities)
        e->accept(totalHp);

    std::cout << totalHp.total << '\n';

    return 0;
}