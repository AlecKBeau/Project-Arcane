#include "../header/Desert.h"
#include "../header/oilDunes.h"
#include "../header/sandCave.h"

Desert::Desert() : area("Desert"){
// Boss and enemy stuff will change to be implemented as Boss* and vector<enemy>
   for (unsigned i = 0; i < 20; i++){
       //if (i%2) Enemies.push_back();
        //else Enemies.push_back();
    }
    //shuffle(Enemies.begin(), Enemies.end());

    subAreasVec.push_back(new oilDunes());
    subAreasVec.push_back(new sandCave());
}

Desert::~Desert(){}

subArea* Desert::subAreas(int sel){
    if (sel >= 0 && sel < subAreasVec.size()) return subAreasVec.at(sel);
    else return nullptr;
   
}