// enemy class for the different enemies and battles the player will face against
#ifndef ENEMY_H
#define ENEMY_H
#include "character.h"
using namespace std;

class Enemy : public Character {
    public:
        Enemy(string name);
        int getAttackDamage();
        int getDefense();
        string getName();
        bool getRange();           // returns true (1) if long range, false (0) is close range
        string getAbilityName();
        int getAbilityDamage();
        
    protected:
        string name;
        string ability;
        int attackDamage;
        int abilityDamage;
        int defense;
        bool range;
};


#endif //ENEMY_H