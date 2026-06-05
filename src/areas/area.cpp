#include "../../header/areas/area.h"

area::area(string area_name) {
    areaName = area_name;
}

area::~area() {
    delete boss;
    delete bossLevel;
    for(unsigned i = 0; i < 3; i++) delete Enemies[i];
    for(unsigned i = 0; i < 11; i++) delete levels[i];
}

string area::getName() {
    return areaName;
}

int area::getLev() {
    return areaLevel;
}

bossClass* area::getBoss() {
    return boss;
}

subArea* area::getBossLevel() {
    return this->bossLevel;
}

Enemy* area::getEnemy() { // Pulls a random enemy
    return Enemies[random_util::getRandom(0, 2)];
}

void area::getAreas(std::queue<subArea*>& areaQ) {
    this->shuffleArea();
    for(unsigned i = 0; i < 11; i++) areaQ.push(new subArea(this->levels[i]->getID()));
}

void area::shuffleArea() {
    std::shuffle(std::begin(levels), std::end(levels), random_util::getShuffle());
}
