#ifndef COMPANION_H
#define COMPANION_H
#include "../header/npc.h"
#include "../header/player.h"
#include "../header/archer.h"
#include "../header/warrior.h"
#include "../header/wizard.h"
#include "../header/thief.h"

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