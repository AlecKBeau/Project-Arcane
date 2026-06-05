#include "../../header/areas/Desert.h"

Desert::Desert() : area("Desert"){
    areaLevel = 3;
    boss = new Basilisk;
    for(unsigned i = 0; i < 2; i++) Enemies[i] = new Mummy;
    Enemies[2] = new Mirage;
    for(unsigned i = 0; i < 5; i++) levels[i] = new subArea(i); // One of each common area
    for(unsigned i = 5; i < 11; i++) levels[i] = new subArea(random_util::getRandom(15, 18)); // Random desert levels
    bossLevel = new subArea(19); // Basilisk
}
