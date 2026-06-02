#ifndef ITEM_H
#define ITEM_H

#include <string>
#include "../../jsonCompatibility/json.hpp"

class item {
    private:
        std::string itemName;
        std::string description;
        bool usable;
        bool equipable;
        int value;
    protected:
        int ID;
        int level = 0;
    public:
        item(); // Default constructor, only used for inherited items (does nothing)
        item(int itemID); // Creates the item object
        virtual ~item() = default;

        std::string getName(); // Returns the item name as a string
        std::string getDesc(); // Returns the item description as a string
        bool getUsability(); // Returns usability as a bool
        bool getEquipability(); // Returns the equipability as a bool
        int getValue(); // Returns the value of the item as an int
        int getID();
        int getLev();

        void setName(std::string name);
        void setDesc(std::string desc);
        void setUsability(bool use);
        void setEquipability(bool equip);
        void setValue(int val);

        friend void to_json(nlohmann::json& j, const item& anItem) {
            j = nlohmann::json{
                {"id", anItem.ID},
                {"item_level", anItem.level}
            };
        }
        friend void from_json(const nlohmann::json& j, item& anItem) {
            int ID = j.value("id", -1);
            int level = j.value("item_level", 0);
            anItem = item(ID);
            anItem.level = level;
        }
};

#endif // ITEM_H