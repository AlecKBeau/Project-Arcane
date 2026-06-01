#ifndef SHOPKEEPER_H
#define SHOPKEEPER_H
#include "npc.h"
#include "../items/inventory.h"
using namespace std;

class Shopkeeper : public NPC {
    public:
        Shopkeeper();
        string getPurpose() override;
        // make function for inventory
    
    private:
        string purpose;
        inventory* shopkeeperInventory;
};


#endif //SHOPKEEPER_H