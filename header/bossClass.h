// Boss Class - a class that creates all bosses in each biome
// Subclass of enemy class

// This class is just for readablility so my group members can access every enemy much easier
#ifndef BOSSCLASS_H
#define BOSSCLASS_H
#include "../header/enemy.h"
using namespace std;

class bossClass : public Enemy {
    public:
        bossClass(string enemyName);

};


#endif //BOSSCLASS_H