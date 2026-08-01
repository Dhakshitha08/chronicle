#ifndef COMMAND_HPP
#define COMMAND_HPP

#include "player.hpp"
#include "world_state.hpp"

#include <string>

enum class ParseResult
{
    SUCCESS,
    SYNTAX_ERROR
};

enum class CommandType
{
    SPAWN_PLAYER,
    LIST_PLAYERS,
    INVALID
};

struct Command
{
    CommandType type;
    Player player;
};

ParseResult parseCommand(const std::string &input,
                         Command &command,
                         std::string &error);

void executeCommand(const Command &command,
                    WorldState &world,const std::string& input);

#endif