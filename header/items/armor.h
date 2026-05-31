#ifndef ARMOR_H
#define ARMOR_H

#include "item.h"

class armor : public item {
    private:
        int defense; // How much damage is ignored on an attack
        int level = 0;
        std::string type; // Armor type
    public:
        armor(int itemID);

        int getDef(); // Returns the defense stat as an int
        std::string getType();
        int getLev(); // Returns the level as an int
        void enhance(); // "Levels up" the armor. Can only happen twice

        friend void to_json(nlohmann::json& j, const armor& anArmor) {
            j = nlohmann::json{
                {"id", anArmor.ID},
                {"item_level", anArmor.level}
            };
        }
        friend void from_json(const nlohmann::json& j, armor& anArmor) {
            int ID = j.value("id", -1);
            int level = j.value("item_level", 0);
            anArmor = armor(ID);
            for(unsigned i = 0; i < level; i++) anArmor.enhance();
        }
};

#endif // ARMOR_H