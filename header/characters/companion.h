// Change this so that there are four different animal companions who have a regular attack damage
// but also an ability damage. Essentially they should look identical to the Enemy classes that I made
// Functions and variables can be deleted since we are changing everything.
// I would take 

#ifndef COMPANION_H
#define COMPANION_H
#include "npc.h"
#include <string>

using namespace std;

class Companion : public NPC {
    public:
        Companion(string name);
        virtual ~Companion();
        
        string getPurpose() override;
        string getAbilityName();

        int getAbilityDamage();
        int getAttackDamage();
        int getAbilityChance();
        
    
    protected:
        int attackDamage;
        
        int abilityDamage;

        int abilityChance;

        string abilityName;

};


#endif //COMPANION_H