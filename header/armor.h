#ifndef ARMOR_H
#define ARMOR_H

#include "item.h"

class armor : public item {
    private:
        int defense; // How much damage is ignored on an attack
    public:
        armor(int itemID);

        int getDef(); // Returns the defense stat as an int
};

#endif // ARMOR_H