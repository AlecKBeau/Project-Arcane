#ifndef COMMONER_H
#define COMMONER_H
#include "../header/npc.h"
using namespace std;

class Commoner : public NPC {
    public:
        Commoner();
        string getPurpose() override;
    
    private:
        string purpose;
};

#endif //COMMONER_H
