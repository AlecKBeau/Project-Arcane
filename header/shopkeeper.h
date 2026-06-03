#ifndef SHOPKEEPER_H
#define SHOPKEEPER_H
#include "../header/npc.h"
#include "../header/inventory.h"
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