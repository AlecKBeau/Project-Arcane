// enemy class for the different enemies and battles the player will face against
#ifndef ENEMY_H
#define ENEMY_H
#include "character.h"
using namespace std;

class Enemy : public Character {
    public:
        Enemy(string name);
        virtual int getAttackDamage();
        virtual int getDefense();
        string getName();
        string getAbility();
        void takeDamage(int);
        int getAbilityDmg();
        int getChance();
    private:
        string name;
        string ability;
        int attackDamage;
        int defense;
        int abilityDmg; // Change later
        int chance; // Chance to pick between normal or special attack
};


#endif //ENEMY_H