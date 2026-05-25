#ifndef ARMOR_H
#define ARMOR_H

#include "item.h"

class armor : public item {
    private:
        int defense; // How much damage is ignored on an attack
        int level = 0;
    public:
        armor(int itemID);

        int getDef(); // Returns the defense stat as an int
        int getLev(); // Returns the level as an int
        void enhance(); // "Levels up" the armor. Can only happen twice
};

#endif // ARMOR_H