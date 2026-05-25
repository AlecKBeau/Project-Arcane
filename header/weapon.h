#ifndef WEAPON_H
#define WEAPON_H

#include "item.h"

class weapon : public item {
    private:
        int low_range; // Lower limit of damage
        int high_range; // Upper limit of damage
        std::string type; // Weapon type
        int level = 0;
    public:
        weapon(int itemID);

        int getLow(); // Returns the lower limit of damage as an int
        int getHigh(); // Returns the upper limit of damage as an int
        std::string getType(); // Return the weapon type as a string
        int getLev(); // Returns the level as an int
        void enhance(); // Enhances the weapon
};

#endif // WEAPON_H