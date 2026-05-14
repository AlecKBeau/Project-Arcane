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
        item(int itemID); // Creates the item object

        void printItem(); // Outputs the item profile to the screen
        std::string getDesc(); // Returns the item description as a string
};

#endif // ITEM_H