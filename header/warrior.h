#ifndef WARRIOR_H
#define WARRIOR_H
#include "character.h"
#include "player.h"
using namespace std;

class Warrior : public Player {
    public:
        Warrior();
        string getAbility() override;
        void setAbility() override;
        int getAbilityDamage();
    private:
        string ability;
        int abilityDamage;
};

#endif