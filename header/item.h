#ifndef ITEM_H
#define ITEM_H

#include <string>

class item {
    private:
        std::string itemName;
        std::string description;
        bool usable;
        bool equipable;
    public:
        item(); // Creates the item object

        void createItem(int itemID); // Fills in the item specifications
        void printItem(); // Outputs the item profile to the screen
};

#endif // ITEM_H