#include "Writer.hpp"
#include <fstream>
#include <iostream>

void Writer::write(const std::string& path, const std::string& data, unsigned checksum) const                            
{
    //checksum is not used, stop giving me errors about it
    (void)checksum;

    std::ofstream file(path);

    if (file)
        file << data;

    std::cout << "write     -> " << path << " (" << data.size() << " bytes)\n";       
}