#include "../header/itemList.h"

itemList::itemList() {
    for(unsigned i = 0; i < numItems; i++) {
        itemArray[i] = new item(i); // Creates each item in the array
    }
}

itemList::~itemList() {
    for(unsigned i = 0; i < numItems; i++) {
        delete itemArray[i]; // Delete each item in itemArray
    }
    delete[] itemArray; // Delete the array itself
}

item* itemList::findItem(int itemID) {
    return this->itemArray[itemID]; // Return a pointer to the item
}