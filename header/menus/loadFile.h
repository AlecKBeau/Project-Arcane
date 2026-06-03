#ifndef LOADFILE_H
#define LOADFILE_H

#include "menu.h"
#include "../items/itemPrinter.h"
#include "../items/inventory.h"
#include "../characters/player.h"
#include "../characters/warrior.h"
#include "../characters/archer.h"
#include "../characters/wizard.h"
#include "../characters/thief.h"

class loadFile : public menu {
    private:
        Player* loadedChar = nullptr;
    public:
        loadFile();

        void outputMenu() override;
        void processCommand(char in) override;
        void loadChar(Player* load);
        void noFile();
};

#endif // LOADFILE_H