#pragma once
#include "player.h"

// Player can fight enemies and gain XP here
// Enemies fought here are random, and NOT from the level Enemy vector
class battleArena {
    public:
    void insideArena(Player*); // Takes the player to the arena
};