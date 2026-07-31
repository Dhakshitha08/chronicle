#ifndef WORLD_STATE_HPP
#define WORLD_STATE_HPP

#include "player.hpp"
#include <vector>

class WorldState
{
private:
    std::vector<Player> players;

public:
    bool addPlayer(const Player &player);

    bool playerExists(unsigned int id) const;

    void listPlayers() const;
};

#endif