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
        
    private:
        string ability;
        int abilityDamage;
};

#endif  //ARCHER_H