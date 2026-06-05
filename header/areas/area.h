#ifndef AREA_H
#define AREA_H

#include "../characters/bandit.h"
#include "../characters/basilisk.h"
#include "../characters/cerberus.h"
#include "../characters/dryad.h"
#include "../characters/Elf.h"
#include "../characters/gargoyle.h"
#include "../characters/goblin.h"
#include "../characters/mirage.h"
#include "../characters/mummy.h"
#include "../characters/necromancer.h"
#include "../characters/sorcererDragon.h"
#include "../characters/vampireSpawn.h"

#include "subArea.h"
#include "../random.h"

#include <queue>

class area {
    public:
        area(string area_name); // Has cases for the four areas
        virtual ~area(); // Destructor

        string getName(); // Returns area name
        int getLev(); // Returns area level
        bossClass* getBoss(); // Returns the area boss
        subArea* getBossLevel(); // Returns the boss subArea
        Enemy* getEnemy(); // Gives an enemy to fight
        virtual void getAreas(std::queue<subArea*>&); // Returns a queue of shuffled subArea*
        void shuffleArea(); // Shuffles "levels"
    protected:
        bossClass* boss; // Holds area boss
        subArea* bossLevel; // Holds the boss area
        Enemy* Enemies[3]; // Holds enemies in the area
        subArea* levels[11]; // Holds the randomized set of levels
        string areaName; // Holds area name
        int areaLevel; // Holds area level
};

#endif // AREA_H