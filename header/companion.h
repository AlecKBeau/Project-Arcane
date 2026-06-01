// Change this so that there are four different animal companions who have a regular attack damage
// but also an ability damage. Essentially they should look identical to the Enemy classes that I made
// Functions and variables can be deleted since we are changing everything.
// I would take 

#ifndef COMPANION_H
#define COMPANION_H
#include "../header/npc.h"

using namespace std;

class Companion : public NPC {
    public:
        Companion(string type);
        ~Companion();
        string getPurpose() override;
        string getAbility();
        int getAbilityDamage();
        //Player* getCompanion();
    
    private:
        string purpose;
        string ability;
        int abilityDamage;
        //Player* companion;

};


#endif //COMPANION_H