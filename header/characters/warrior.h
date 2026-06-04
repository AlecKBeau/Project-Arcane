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
        void increaseStat() override;
        int getStat() override;
        void levelUp() override;
    private:
        string ability;
        int abilityDamage;
        int strength = 1; // Increases warrior's damage every two levels
};

#endif