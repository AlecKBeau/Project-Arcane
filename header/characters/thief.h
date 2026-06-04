#ifndef THIEF_H
#define THIEF_H
#include "character.h"
#include "player.h"
using namespace std;

class Thief : public Player {
    public:
        Thief();
        string getAbility() override;
        void setAbility() override;
        int getAbilityChance();
        void increaseStat() override; // Better chance to succeed stealth
        int getStat() override;
        void levelUp() override;
    private:
        string ability;
        int abilityChance;
};

#endif