#ifndef INVENTORYMENU_H
#define INVENTORYMENU_H

#include "menu.h"
#include "../items/itemPrinter.h"
#include "../characters/player.h"
#include "../characters/blacksmith.h"

class inventoryMenu : public menu {
    private:
        Player* pc = nullptr;
        NPC* npc = nullptr;
        int last;
        int prevIn = 0;
        int choice = 0;
        bool sell = 0;
        bool buy = 0;
    public:
        inventoryMenu(Player* player, bool selling);
        inventoryMenu(Player* player, NPC* shop);

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // INVENTORYMENU_H