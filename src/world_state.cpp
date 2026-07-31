#include "world_state.hpp"

#include <iostream>

using namespace std;

bool WorldState::playerExists(unsigned int id) const
{
    for (const auto &player : players)
    {
        if (player.id == id)
        {
            return true;
        }
    }

    return false;
}

bool WorldState::addPlayer(const Player &player)
{
    if (playerExists(player.id))
    {
        return false;
    }

    players.push_back(player);

    return true;
}

void WorldState::listPlayers() const
{
    for (const auto &player : players)
    {
        cout << "[" << player.id << "] "
             << player.username
             << " <"
             << player.email
             << ">" << endl;
    }

    cout << players.size() << " entities." << endl;
}