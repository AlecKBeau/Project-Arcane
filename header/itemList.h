#ifndef ITEMLIST_H
#define ITEMLIST_H

#include "item.h"
#include "weapon.h"
#include "armor.h"
#include "consumable.h"

class itemList {
    private:
        const int numItems = 4; // Holds the amount of items in the game; will be updated as items are added
        item** itemArray = new item*[numItems]; // Pointer to array of item*
    public:
        itemList(); // Constructor
        ~itemList(); // Destructor

        item* findItem(int itemID); // Return an item pointer
};

#endif // ITEMLIST_H