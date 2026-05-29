#ifndef COMPANION_H
#define COMPANION_H
#include "npc.h"
#include "player.h"
#include "archer.h"
#include "warrior.h"
#include "wizard.h"
#include "thief.h"

using namespace std;

class Companion : public NPC {
    public:
        Companion(string type);
        ~Companion();
        string getPurpose() override;
        string getAbility();
        int getAbilityDamage();
        Player* getCompanion();
    
    private:
        string purpose;
        string ability;
        int abilityDamage;
        Player* companion;

};


#endif //COMPANION_H