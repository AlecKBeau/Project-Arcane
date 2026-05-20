#ifndef MAINMENU_H
#define MAINMENU_H

#include "menu.h"

class mainMenu : public menu {
    public:
        mainMenu();

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // MAINMENU_H