#include "Checksum.hpp"
#include <iostream>

unsigned Checksum::of(const std::string& data) const
{
    unsigned sum = 0;

    for (unsigned char c : data)
        sum += c;

    sum %= 256;

    std::cout << "checksum  -> 0x" << std::hex << sum << std::dec << '\n';

    return sum;
}