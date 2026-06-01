#ifndef CONSUMABLE_H
#define CONSUMABLE_H

#include "item.h"

class consumable : public item {
    private:
        std::string action; // "Heals" "Increases" etc.
        std::string stat; //   "HP"    "Damage"    etc.
        int amount;
    public:
        consumable(int itemID);

        std::string getAction();
        std::string getStat();
        int getAmount();

        friend void to_json(nlohmann::json& j, const consumable& aConsumable) {
            j = nlohmann::json{
                {"id", aConsumable.ID},
                {"item_level", aConsumable.level}
            };
        }
        friend void from_json(const nlohmann::json& j, consumable& aConsumable) {
            int ID = j.value("id", -1);
            aConsumable = consumable(ID);
        }
};

#endif // CONSUMABLE_H