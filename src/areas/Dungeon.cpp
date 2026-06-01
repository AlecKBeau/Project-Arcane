#include "../../header/areas/Dungeon.h"

Dungeon::Dungeon() : area("Dungeon"){
    areaLevel = 4;
    //boss = new dragonSorcerer;
    Enemies[0] = nullptr; // new Cerberus;
    Enemies[1] = nullptr; // new Necromancer
    Enemies[2] = nullptr; // No third enemy
}
