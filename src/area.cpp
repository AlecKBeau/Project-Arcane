#include "../header/area.h"

area::area(string aName){
areaName = aName;
if(areaName == "King's Departure") {
areaLevel = 1;
} // Add the rest
}
    areaName = aName;
    areaLevel = aLev;
    bossName = bName;
}

string area::getName(){
    return areaName;
}

unsigned int area::getLev(){
    return areaLevel;
}

unsigned int area::getEnmC(){
    return enemyCount;
}

void area::changeEnmC(int newEnmC){
    if (enemyCount + newEnmC >= 0) enemyCount += newEnmC;
    else enemyCount =0;
}

string area::getBossName(){
    return bossName;
}

vector<string> area::getEnemyType(){
    return enemyType;
}

area::area(){
    areaName = "def";
    areaLevel = 0;
    bossName = "def";
}

// talk thing
// enemy type implementation