#ifndef INVENTORYMENU_H
#define INVENTORYMENU_H

#include "menu.h"
#include "../items/itemPrinter.h"
#include "../characters/player.h"

class inventoryMenu : public menu {
    private:
        Player* pc;
        int last;
        int prevIn = 0;
        int choice = 0;
    public:
        inventoryMenu(Player* player);

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // INVENTORYMENU_H