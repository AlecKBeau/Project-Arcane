#include "../header/Desert.h"

Desert::Desert() : area("Desert"){
areaLevel = 3;
// Boss and enemy stuff will change to be implemented as Boss* and vector<enemy>
    areaName = "Desert";
    areaLevel =3;
    bossName = "Dust";
    enemyType.push_back("Scoprion");
    enemyType.push_back("Serpent");
}