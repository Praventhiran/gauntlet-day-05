#pragma once

#include <string>

#include "GameState.hpp"
#include "Serializer.hpp"
#include "Compressor.hpp"
#include "Checksum.hpp"
#include "Writer.hpp"

class SaveGameFacade
{
private:
    Serializer m_serializer;
    Compressor m_compressor;
    Checksum m_checksum;
    Writer m_writer;

public:
    void save(const GameState& state, const std::string& path);
};