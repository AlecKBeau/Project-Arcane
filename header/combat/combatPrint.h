#ifndef COMBATPRINT_H
#define COMBATPRINT_H

#include <string>
#include <sys/ioctl.h>
#include <unistd.h>

using namespace std;

class combatPrint {
    private:
        struct winsize w;
    public:
        combatPrint();
        
        void printAttack(string playerName, string enemyName, int damage);
        void printAbility(string playerName, string abilityName, int damage);
        void printEnemyHP(string enemyName, int hp, int maxHP);
        void printHP(int HP, int MaxHP);
        void printEnemyDefeated();
        void printXP(int gainedXP, int totalXP, int reqXP);
        void printGold(int gainedGold, int totalGold);
        void printFleeSuccess();
        void printFleeFail();
        void printDeath();
        void printLevelUp();
        void printDryadHealing(string enemyName, int addedHealth);
        void printNecromancerHealing(string enemyName, int stolenHealth);
};

#endif
