#ifndef INVENTORY_H
#define INVENTORY_H

#include "itemList.h"

#define INV_SIZE 16 // Inventory is locked to 16 slots

class inventory : public itemList {
    private:
        int gold = 0; // Gold won't take inventory slots, but is in inventory logically
        int nextSlot = 0; // Keeps track of which slot the last item is in
    public:
        inventory();

        void addItem(int itemID);
        void addItem(item* newItem);
        void removeItem(int slot);
        int getStatus();
        item* findSlot(int slot);
        void addGold(int amount);
        void removeGold(int amount);
        int getGold();

        void sellItem(int slot);
        void buyItem(int itemID);
};

#endif // INVENTORY_H