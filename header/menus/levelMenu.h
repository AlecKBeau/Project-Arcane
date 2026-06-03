#ifndef LEVELMENU_H
#define LEVELMENU_H

#include "menu.h"
#include "../areas/subArea.h"

class levelMenu : public menu {
    private:
        subArea* area;
    public:
        levelMenu(subArea* anArea);

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // LEVELMENU_H