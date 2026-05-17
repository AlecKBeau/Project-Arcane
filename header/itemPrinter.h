#ifndef ITEMPRINTER_H
#define ITEMPRINTER_H

#include "item.h"
#include "weapon.h"
#include "armor.h"

class itemPrinter {
    public:
        void printItem(item* toPrint); // Outputs the item profile to the screen
        void printItem(weapon* toPrint);
        void printItem(armor* toPrint);
};

#endif // ITEMPRINTER_H