#include "../../header/areas/KingD.h"

KingD::KingD() : area("King's Departure"){
    areaLevel = 1;
    //boss = new Gargoyle;
    for(unsigned i = 0; i < 2; i++) Enemies[i] = nullptr; // new Bandit;
    Enemies[2] = nullptr; // new VampireSpawn;
}
