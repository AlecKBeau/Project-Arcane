#ifndef LOADFILE_H
#define LOADFILE_H

#include "menu.h"
#include "itemPrinter.h"
#include "inventory.h"
#include "player.h"
#include "warrior.h"
#include "archer.h"
#include "wizard.h"
#include "thief.h"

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