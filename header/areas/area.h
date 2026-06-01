#ifndef AREA_H
#define AREA_H

#include "../characters/enemy.h"
#include "subArea.h"

class area {
    public:
        area(string area_name); // Has cases for the four areas
        ~area(); // Destructor

        string getName(); // Returns area name
        int getLev(); // Returns area level
        //Boss* getBoss(); // Returns the area boss
        Enemy* getEnemy(); // Gives an enemy to fight
        // subArea* nextArea(); // Returns the next area from the array
    protected:
        // bossClass* boss; // Holds area boss
        Enemy* Enemies[3]; // Holds enemies in the area
        subArea* levels[3]; // Holds the randomized set of levels
        string areaName; // Holds area name
        int areaLevel; // Holds area level
};

#endif // AREA_H