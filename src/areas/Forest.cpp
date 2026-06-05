#include "../../header/areas/Forest.h"

Forest::Forest() : area("Forest"){
    areaLevel = 2;
    boss = new Elf;
    for(unsigned i = 0; i < 2; i++) Enemies[i] = new Goblin;
    Enemies[2] = new Dryad;
    for(unsigned i = 0; i < 5; i++) levels[i] = new subArea(i); // One of each common area
    for(unsigned i = 5; i < 11; i++) levels[i] = new subArea(random_util::getRandom(10, 13)); // Random forest levels
    bossLevel = new subArea(14); // Elf
}
