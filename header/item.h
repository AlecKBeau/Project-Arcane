#ifndef ITEM_H
#define ITEM_H

#include <string>

class item {
    private:
        std::string itemName;
        std::string description;
        bool usable;
        bool equipable;
        int value;
    public:
        item(); // Default constructor, only used for inherited items (does nothing)
        item(int itemID); // Creates the item object
        virtual ~item() = default;

        std::string getName(); // Returns the item name as a string
        std::string getDesc(); // Returns the item description as a string
        bool getUsability(); // Returns usability as a bool
        bool getEquipability(); // Returns the equipability as a bool
        int getValue(); // Returns the value of the item as an int

        void setName(std::string name);
        void setDesc(std::string desc);
        void setUsability(bool use);
        void setEquipability(bool equip);
        void setValue(int val);
};

#endif // ITEM_H