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
        void takeDamage(int);
        string getAbilityName();
        int getAbilityDamage();
        int getChance();

        void setDefense(int value);
        
    protected:
        string name;
        string ability;
        int attackDamage;
        int abilityDamage;
        int defense;
        bool range;
        int chance; // Chance to pick between normal or special attack
};


#endif //ENEMY_H