#include "../../header/areas/KingD.h"

KingD::KingD() : area("King's Departure"){
    areaLevel = 1;
    boss = new Gargoyle;
    for(unsigned i = 0; i < 2; i++) Enemies[i] = new Bandit;
    Enemies[2] = new vampireSpawn;
    for(unsigned i = 0; i < 5; i++) levels[i] = new subArea(i); // One of each common area
    for(unsigned i = 5; i < 12; i++) levels[i] = new subArea(random_util::getRandom(5, 8)); // Random KD levels
    bossLevel = new subArea(9);
}
