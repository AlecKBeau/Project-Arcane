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
        
    private:
        string name;
        string ability;
        int attackDamage;
        int defense;
};


#endif //ENEMY_H