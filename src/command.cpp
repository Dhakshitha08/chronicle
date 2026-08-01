#include "command.hpp"
#include "pager.hpp"
#include <iostream>
#include <sstream>

using namespace std;

ParseResult parseCommand(const string &input,
                         Command &command,
                         string &error)
{
    stringstream ss(input);

    string action;
    ss >> action;

    if (action == "SPAWN")
    {
        string entity;

        ss >> entity;

        if (entity != "PLAYER")
        {
            error = "Syntax error.";
            return ParseResult::SYNTAX_ERROR;
        }

        int id;

        if (!(ss >> id))
        {
            error = "ID expected.";
            return ParseResult::SYNTAX_ERROR;
        }

        if (id <= 0)
        {
            error = "Error: ID must be positive.";
            return ParseResult::SYNTAX_ERROR;
        }

        string username;
        string email;

        if (!(ss >> username >> email))
        {
            error = "Syntax error.";
            return ParseResult::SYNTAX_ERROR;
        }

        if (username.length() > 32)
        {
            error = "Error: username too long (max 32 chars).";
            return ParseResult::SYNTAX_ERROR;
        }

        if (email.length() > 255)
        {
            error = "Error: email too long (max 255 chars).";
            return ParseResult::SYNTAX_ERROR;
        }

        command.type = CommandType::SPAWN_PLAYER;
        command.player.id = id;
        command.player.username = username;
        command.player.email = email;

        return ParseResult::SUCCESS;
    }

    if (action == "LIST")
    {
        string word;

        ss >> word;

        if (word != "PLAYERS")
        {
            error = "Syntax error.";
            return ParseResult::SYNTAX_ERROR;
        }

        command.type = CommandType::LIST_PLAYERS;

        return ParseResult::SUCCESS;
    }

    error = "Unknown world command.";

    return ParseResult::SYNTAX_ERROR;
}

void executeCommand(const Command &command,
                    WorldState &world,const string& input)
{
    if (command.type == CommandType::SPAWN_PLAYER)
    {
        if (world.addPlayer(command.player))
        {
            cout << "Spawned." << endl;
            std::string modifiable_input = input;
            call_pager(modifiable_input);
        }
        else
        {
            cout << "Error: Player already exists." << endl;
        }
    }
    else if (command.type == CommandType::LIST_PLAYERS)
    {
        world.listPlayers();
    }
}