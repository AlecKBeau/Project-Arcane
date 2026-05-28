#ifndef COMBATMENU_H
#define COMBATMENU_H

#include "menu.h"
#include "combatPrint.h"
#include "combat.h"

class combatMenu : public menu {
    private:
        Player* player;
        Enemy* enemy;
        Combat* thisCombat;
        combatPrint printer;
    public:
        combatMenu(Player* aPlayer, Enemy* anEnemy);
        ~combatMenu();

        void outputMenu() override;
        void processCommand(char in) override;
        void outputBoxes();
        void outputEquips();
        void outputHP();
};

#endif // COMBATMENU_H