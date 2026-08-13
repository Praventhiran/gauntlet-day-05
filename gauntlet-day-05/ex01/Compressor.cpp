#include "Compressor.hpp"
#include <iostream>

std::string Compressor::compress(const std::string& text) const
{
    std::string packed;

    //i hope this works
    std::size_t levelStart = text.find('=') + 1;
    std::size_t levelEnd = text.find(';');
    std::size_t hpStart = text.find('=', levelEnd) + 1;

    packed = text.substr(levelStart, levelEnd - levelStart)
           + ";"
           + text.substr(hpStart);

    std::cout << "compress  -> " << packed << " (" << text.size() << " -> " << packed.size() << " bytes)\n";

    return packed;
}