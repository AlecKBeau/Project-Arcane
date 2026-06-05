#pragma once
// Dungeon enemy -  to have shrew pack as an enemy object for the enemy vector

#include <vector>
#include "enemy.h"
#include "shrew.h"


class shrews : public Enemy {
    public:
        shrews();
        ~shrews();
        bool nextShrew(); //If shrew is dead moves to the next shrew.
        //Returns true if there is a new shrew, if all are dead returns false.
        
    private:
    vector<Enemy*> shrewsVec;
    unsigned currShrewIndex; // Holds which index the current shrew being fought is at
};