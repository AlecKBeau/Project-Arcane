#ifndef PAUSEMENU_H
#define PAUSEMENU_H

#include "menu.h"

class pauseMenu : public menu {
    public:
        pauseMenu();

        void outputMenu() override;
        void processCommand(char in) override;
        void drawBox();
};

#endif // PAUSEMENU_H