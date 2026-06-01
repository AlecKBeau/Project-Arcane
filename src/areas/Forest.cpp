#include "../../header/areas/Forest.h"

Forest::Forest() : area("Forest"){
    areaLevel = 2;
    //boss = new Elf;
    for(unsigned i = 0; i < 2; i++) Enemies[i] = nullptr; // new Goblin;
    Enemies[2] = nullptr; // new Dryad;
}
