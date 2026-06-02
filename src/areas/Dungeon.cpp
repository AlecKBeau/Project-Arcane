#include "../../header/areas/Dungeon.h"

Dungeon::Dungeon() : area("Dungeon"){
    areaLevel = 4;
    boss = new sorcererDragon;
    Enemies[0] = new Cerberus;
    Enemies[1] = new Necromancer;
    Enemies[2] = nullptr; // No third enemy
    levels[0] = new subArea(0); // Blacksmith
    levels[1] = new subArea(1); // Witch
    levels[2] = new subArea(2); // Shop
    levels[3] = new subArea(20); // Cerberus
    levels[4] = new subArea(3); // Fountain
    levels[5] = new subArea(4); // Camp
    levels[6] = new subArea(1);
    levels[7] = new subArea(2);
    levels[8] = new subArea(21); // Necromancer
    levels[9] = new subArea(1);
    levels[10] = new subArea(2);
    levels[11] = new subArea(3);
    bossLevel = new subArea(22); // Sorcerer and Dragon
}

Cerberus* Dungeon::getCerb() {
    return dynamic_cast<Cerberus*>(this->Enemies[0]);
}

Necromancer* Dungeon::getNecro() {
    return dynamic_cast<Necromancer*>(this->Enemies[1]);
}

std::queue<subArea*> Dungeon::getAreas() {
    queue<subArea*> areaQ;
    for(unsigned i = 0; i < 12; i++) areaQ.push(levels[i]);
    return areaQ;
}
