// class for general npc characters like shopkeeper, witches, blacksmiths, strangers, companions.
#ifndef NPC_H
#define NPC_H
#include "character.h"
#include "../items/inventory.h"
#include <string>
using namespace std;


class NPC : public Character {
    public:
        NPC(string name);
        virtual string getPurpose() = 0;
        virtual inventory* getInventory() = 0;
        string getName();

    protected:
        string name;
        string purpose;
        inventory* npcInventory = nullptr;
};

#endif //NPC_H