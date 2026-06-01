#include "../header/KingD.h"
#include "../header/castle.h"
#include "../header/castleGarden.h"

KingD::KingD() : area("King's Departure"){
    for (unsigned i = 0; i < 20; i++){
        //if (i%2) Enemies.push_back(troll());
        //else Enemies.push_back(fallenKnight());
    }
    //shuffle(Enemies.begin(), Enemies.end());
    subAreasVec.push_back(new castle());
    subAreasVec.push_back(new castleGarden());

}

KingD::~KingD(){
    /*for (unsigned i = 0; i < subAreasVec.size(); i++){
        delete subAreasVec.at(i);
        subAreasVec.at(i) = nullptr;
    }*/
    
}
subArea* KingD::subAreas(int selection){
    // Make it return string with subareas perhaprs
    switch (selection){
        case 0:
        return subAreasVec.at(0);
        break;
    
        default:
        break;
    }
}