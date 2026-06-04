#ifndef ARCHER_H
#define ARCHER_H
#include "character.h"
#include "player.h"
using namespace std;

class Archer : public Player {
    public:
        Archer();
        string getAbility() override;
        void setAbility() override;
        int getAbilityDamage();
        void increaseStat() override;
        int getStat() override;
        void levelUp() override;
    private:
        string ability;
        int abilityDamage;
        int dexterity = 1; // Archers can get multiple attacks in a row later
};

#endif  //ARCHER_H