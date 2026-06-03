#ifndef COMBATMENU_H
#define COMBATMENU_H

#include "menu.h"
#include "../combat/combatPrint.h"
#include "../combat/combat.h"
#include "../items/itemPrinter.h"
#include "../characters/companion.h"

class combatMenu : public menu {
    private:
        Player* player;
        Enemy* enemy;
        Companion* companion;
        Combat* thisCombat;
        combatPrint printer;

        void outputBoxes();
        void outputEquips();
        void outputHP();
        void combatBuffer();
    public:
        combatMenu(Player* aPlayer, Enemy* anEnemy, Companion* aCompanion);
        ~combatMenu();

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // COMBATMENU_H