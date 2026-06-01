#include "../../header/areas/area.h"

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

void area::commonSubAreas(int selection){
    switch (selection){
        case 1:
        cout << "Welcome to Cire's point and gold reduction shop!" << endl;
        // Calls shop keeper, has selections
        break;

        case 2:
        // Battle arena, or for combats generally
        break;
        
        default:
        break;
    }
}

// talk thing
// enemy type implementation