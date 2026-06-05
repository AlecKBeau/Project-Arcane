// inherit from character
// add a virtual ability functions
// private inventory
// archer, wizard, warrior, and thief will inherit from player
#ifndef PLAYER_H
#define PLAYER_H
#include "character.h"
#include "../items/inventory.h"
#include "companion.h"
#include <string>
using namespace std;


class Player : public Character {
    public:
        Player(string name);
        virtual ~Player();

        virtual string getAbility() = 0;        // archer, thief, warrior, and wizard classes are 
        virtual void setAbility() = 0;          // responsible for implementing the ability functions
        string getName();
        
        weapon* getWeapon();
        void setWeapon(int slot);
        bool equipWeapon(int slot);

        armor* getArmor();
        void setArmor(int slot);
        bool equipArmor(int slot);
        
        inventory* getInventory();
        void setInventory(inventory);
        int getCurrentGold();

        void useItem(int slot);

        void takeDamage(int);
        void reduceCooldown();
        void resetCooldown();
        int getCooldown();

        Companion* getCompanion();
        void setCompanion(Companion* c);
    private:
        string name;
        string ability;
        inventory* myInventory = new inventory;
        int cooldown;
    protected:
        weapon* myWeapon = nullptr;
        armor* myArmor = nullptr;
        Companion* companion;

};

#endif //PLAYER_H