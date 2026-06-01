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
subArea* KingD::subAreas(int sel){
    if (sel >= 0 && sel < subAreasVec.size()) return subAreasVec.at(sel);
    else return nullptr;
   
}