#include "../header/itemList.h"

itemList::itemList() {

}

itemList::~itemList() {
    for(unsigned i = 0; i < numItems; i++) {
        delete itemArray[i]; // Delete each item in itemArray
    }
    delete[] itemArray; // Delete the array itself
}

item* itemList::findItem(int itemID) {

}