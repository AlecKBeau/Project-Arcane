#ifndef COMBATPRINT_H
#define COMBATPRINT_H

#include <string>

using namespace std;

class combatPrint {
    public:
        void printAttack(string playerName, string enemyName, int damage);
        void printAbility(string playerName, string abilityName, int damage);
        void printEnemyHP(string enemyName, int hp);
        void printHP(int HP, int MaxHP);
        void printEnemyDefeated();
        void printXP(int gainedXP, int totalXP);
        void printFleeSuccess();
        void printFleeFail();
};

#endif
