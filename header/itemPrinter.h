#ifndef ITEMPRINTER_H
#define ITEMPRINTER_H

#include "item.h"
#include "weapon.h"
#include "armor.h"
#include "consumable.h"

class itemPrinter {
    public:
        void printItem(item* toPrint); // Outputs the item profile to the screen, may call other functions
        void printWeapon(weapon* toPrint);
        void printArmor(armor* toPrint);
        void printConsumable(consumable* toPrint);
};

#endif // ITEMPRINTER_H