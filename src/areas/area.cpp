#include "../../header/areas/area.h"

#include <ctime>
#include <cstdlib>

area::area(string area_name) {
    areaName = area_name;
    srand(static_cast<unsigned int>(time(0)));
}
    
area::~area() {
    // delete boss;
    for(unsigned i = 0; i < 3; i++) delete Enemies[i];
    delete [] Enemies;
    for(unsigned i = 0; i < 10; i++) delete levels[i];
    delete [] levels;
}

string area::getName() {
    return areaName;
}

int area::getLev() {
    return areaLevel;
}

/*bossClass area::getBoss() {
    return boss;
}*/

Enemy* area::getEnemy() { // Pulls a random enemy
    int random = (rand() % 3);
    return Enemies[random];
}
