#include "../../header/areas/Desert.h"

Desert::Desert() : area("Desert"){
    areaLevel = 3;
    //boss = new Basilisk;
    for(unsigned i = 0; i < 2; i++) Enemies[i] = nullptr; // new Mummy;
    Enemies[2] = nullptr; // new Mirage;
}
