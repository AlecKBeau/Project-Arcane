#ifndef WITCH_H
#define WITCH_h
#include "../header/npc.h"
#include "../header/inventory.h"
using namespace std;

class Witch : public NPC {
    public:
        Witch(int);
        ~Witch();
        string getPurpose() override;
        inventory* getInventory();
    
    private:
        string purpose;
        inventory* witchInventory = new inventory;
};

#endif //WITCH