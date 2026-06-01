#include "../header/area.h"

area::area(string aName){
    areaName = aName;
    if(areaName == "King's Departure") {
        areaLevel = 1;
        bossName = "King Boss";
    } 

    else if(areaName == "Forest") {
        areaLevel = 2;
        bossName = "Forest Boss";
    } 

    else if(areaName == "Desert") {
        areaLevel = 3;
        bossName = "Desert Boss";
    } 

    else if(areaName == "Dungeon") {
        areaLevel = 4;
        bossName = "Dungeon Boss";
    } 

    else {
        areaLevel=0;
        areaName = "Invalid";
        bossName = "Invalid";
    }

}

area::~area() {}
    
string area::getSubsIndex(){
    string retVal = "";

    for (unsigned i = 0; i < subAreasVec.size(); i++){
        retVal += to_string(i) + " " + subAreasVec.at(i)->getName() + " ";
    }
    

    return retVal;
}

string area::getName(){
    return areaName;
}

unsigned int area::getLev(){
    return areaLevel;
}

unsigned int area::getEnmC(){
    return Enemies.size();
}

/*string area::getBossName(){
    return bossName;
}

vector<string> area::getEnemyType(){
    return enemyType;
}*/

area::area(){
    areaName = "def";
    areaLevel = 0;
    bossName = "def";
}

// talk thing
// enemy type implementation