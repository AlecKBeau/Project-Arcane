#include "../../header/items/itemList.h"

itemList::itemList(int size) {
    this->numItems = size;
    this->itemArray = new item*[numItems];
}

itemList::itemList() {
    this->numItems = GAME_ITEMS;
    this->itemArray = new item*[numItems];
    if(numItems == GAME_ITEMS) this->fillList();
}

itemList::~itemList() {
    for(unsigned i = 0; i < numItems; i++) {
        delete itemArray[i]; // Delete each item in itemArray
    }
    delete[] itemArray; // Delete the array itself
}

void itemList::fillList() {
    for(unsigned i = 0; i < numItems; i++) {
        if(i < 1) {
            itemArray[i] = new item(i);
        } else if(i < 9) {
            itemArray[i] = new weapon(i);
        } else if(i < 15) {
            itemArray[i] = new armor(i);
        } else if(i < numItems) {
            itemArray[i] = new consumable(i);
        }
    }
}

item* itemList::findItem(int itemID) {
    if(itemID < numItems && itemID > -1) return this->itemArray[itemID]; // Return a pointer to the item
    else return nullptr;
}
