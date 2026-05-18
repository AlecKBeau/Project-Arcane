#ifndef ITEMLIST_H
#define ITEMLIST_H

#include "item.h"
#include "weapon.h"
#include "armor.h"
#include "consumable.h"

#define GAME_ITEMS 17 // Holds the amount of items in the game; will be updated as items are added

class itemList {
    private:
        void fillList(); // Only used in constructor upon creation
    protected:
        int numItems; // Allow children to modify
        item** itemArray; // Pointer to array of item*

        itemList(int size); // Constructor for inherited classes
    public:
        itemList(); // Constructor
        virtual ~itemList(); // Destructor

        item* findItem(int itemID); // Return an item pointer
};

#endif // ITEMLIST_H