#ifndef BLACKSMITH_H
#define BLACKSMITH_H
#include "npc.h"
#include "../items/inventory.h"
using namespace std;

class Blacksmith : public NPC {
    public:
        Blacksmith(int);
        string getPurpose() override;
};

#endif //BLACKSMITH_H