#ifndef BLACKSMITH_H
#define BLACKSMITH_H
#include "../header/npc.h"
#include "../header/inventory.h"
using namespace std;

class Blacksmith : public NPC {
    public:
        Blacksmith(int);
        ~Blacksmith();
        string getPurpose() override;
        inventory* getInventory();

    
    private:
        string purpose;
        inventory* blacksmithInventory = new inventory;
        
};

#endif //BLACKSMITH_H