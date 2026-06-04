#ifndef MAPMENU_H
#define MAPMENU_H

#include "menu.h"
#include "../areas/subArea.h"

class mapMenu : public menu {
    private:
        subArea* left;
        subArea* right;
    public:
        mapMenu(subArea* l, subArea* r);

        void outputMenu() override;
        void processCommand(char in) override;
        void drawBox();
};

#endif // MAPMENU_H