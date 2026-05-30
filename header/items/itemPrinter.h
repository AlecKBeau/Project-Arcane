#ifndef ITEMPRINTER_H
#define ITEMPRINTER_H

#include "item.h"
#include "weapon.h"
#include "armor.h"
#include "consumable.h"
#include "inventory.h"

class itemPrinter {
    private:
        bool middle = 0;
        int columns = 0;
    public:
        void printItem(item* toPrint); // Outputs the item profile to the screen, may call other functions
        void printWeapon(weapon* toPrint);
        void printArmor(armor* toPrint);
        void printConsumable(consumable* toPrint);
        void printInventory(inventory* toPrint, char person, int cols = 0);
        void printSell(item* toPrint);
        void printBuy(item* toPrint);
        void printEnhance(item* toPrint);
};

#endif // ITEMPRINTER_H