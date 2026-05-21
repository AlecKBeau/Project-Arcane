#ifndef INVENTORY_H
#define INVENTORY_H

#include "itemList.h"

#define INV_SIZE 16 // Inventory is locked to 16 slots

class inventory : public itemList {
    private:
        int gold = 0; // Gold won't take inventory slots, but is in inventory logically
        int nextSlot = 0; // Keeps track of which slot the last item is in
    public:
        inventory();

        void addItem(int itemID);
        void addItem(item*);
        void removeItem(int slot);
        int getStatus();
        item* findSlot(int slot);
        void addGold(int amount);
        void removeGold(int amount);
        int getGold();

        void sellItem(int slot);
        void buyItem(int itemID);

        friend void to_json(nlohmann::json& j, inventory* inv) {
            nlohmann::json jsonArray = nlohmann::json::array();
            for(unsigned i = 0; i < inv->nextSlot; i++) {
                jsonArray.push_back(inv->findSlot(i));
            }
            j = nlohmann::json{
                {"gold", inv->getGold()},
                {"slot", inv->getStatus()},
                {"items", jsonArray}
            };
        }
        friend void from_json(const nlohmann::json& j, inventory* inv) {
            inv->addGold(j.value("gold", 0));
            for(const auto& itemJson : j["items]"]) {
                item* loaded = itemJson.get<item*>();
                inv->addItem(loaded);
            }
        }
};

#endif // INVENTORY_H