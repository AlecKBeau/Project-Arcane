#include "../header/itemList.h"

itemList::itemList() {
    for(unsigned i = 0; i < numItems; i++) {
        if(i < 1) {
            itemArray[i] = new item(i);
        } else if(i < 2) {
            itemArray[i] = new weapon(i);
        } else if(i < 3) {
            itemArray[i] = new armor(i);
        } else if(i < numItems) {
            itemArray[i] = new consumable(i);
        }
    }
}

itemList::~itemList() {
    for(unsigned i = 0; i < numItems; i++) {
        delete itemArray[i]; // Delete each item in itemArray
    }
    delete[] itemArray; // Delete the array itself
}

item* itemList::findItem(int itemID) {
    if(itemID < numItems && itemID > -1) return this->itemArray[itemID]; // Return a pointer to the item
    else return nullptr;
}
