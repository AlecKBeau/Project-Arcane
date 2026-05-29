// Character is a base class where when a character is made
// the parameters you take in are the type of character : player or npc or enemy
#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>
using namespace std;

class Character {
    public:
        Character();
        virtual ~Character() = default;

        void modifyHealth(int);
        int getHealth();
        void setHealth(int);
        void setMaxHealth(int);
        int getMaxHealth();

        void setLevel(int);
        int getLevel();
        void modifyXP(int);
        int getXP();
        void modifyReqXP(int);
        int getReqXP();

    private:
        //string type;
        int currentHealth;
        int maxHealth;
        int level;
        int currentXP;
        int requiredXP;
};

#endif //CHARACTER_H
