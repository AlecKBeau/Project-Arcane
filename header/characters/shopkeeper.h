#ifndef SHOPKEEPER_H
#define SHOPKEEPER_H
#include "npc.h"
#include "../items/inventory.h"
using namespace std;

class Shopkeeper : public NPC {
    public:
        Shopkeeper(int);
        ~Shopkeeper();
        string getPurpose() override;
        inventory* getInventory();
    
    private:
        string purpose;
        inventory* shopkeeperInventory = new inventory;
};


#endif //SHOPKEEPER_H