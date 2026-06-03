#ifndef WIZARD_H
#define WIZARD_H
#include "character.h"
#include "player.h"
using namespace std;

class Wizard : public Player {
    public:
        Wizard();
        string getAbility() override;
        void setAbility() override;
        int getAbilityDamage();
        void resetCooldown() override;
    private:
        string ability;
        int abilityDamage;
};

#endif