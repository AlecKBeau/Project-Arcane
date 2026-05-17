#ifndef WEAPON_H
#define WEAPON_H

#include "item.h"

class weapon : public item {
    private:
        int low_range; // Lower limit of damage
        int high_range; // Upper limit of damage
    public:
        weapon(int itemID);

        int getLow(); // Returns the lower limit of damage as an int
        int getHigh(); // Returns the upper limit of damage as an int
};

#endif // WEAPON_H