#include "../../header/areas/area.h"

area::area(string area_name) {
    areaName = area_name;
}

area::~area() {
    delete boss;
    delete bossLevel;
    for(unsigned i = 0; i < 3; i++) delete Enemies[i];
    for(unsigned i = 0; i < 10; i++) delete levels[i];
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

std::queue<subArea*> area::getAreas() {
    this->shuffleArea();
    std::queue<subArea*> areaQ;
    for(unsigned i = 0; i < 12; i++) areaQ.push(this->levels[i]);
    return areaQ;
}

void area::shuffleArea() {
    std::shuffle(std::begin(levels), std::end(levels), random_util::getShuffle());
}
