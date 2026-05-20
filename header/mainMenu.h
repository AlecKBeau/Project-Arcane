#ifndef MAINMENU_H
#define MAINMENU_H

#include "menu.h"
#include <sys/ioctl.h> // Used for terminal width
#include <unistd.h>
#include <iomanip>

class mainMenu : public menu {
    public:
        mainMenu();

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // MAINMENU_H