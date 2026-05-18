#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>;
using namespace std;

class Character {
    public:
        Character();
        Character(string type, int level);
        void modifyHealth(int);
        int getHealth();
        void increaseLevel();
        int getLevel();
        void modifyXP(int);
        int getXP();
        void modifyReqXP(int);
        int getReqXP();

    private:
        string type;
        int health;
        int level;
        int currentXP;
        int requiredXP;
};

#endif //CHARACTER_H
