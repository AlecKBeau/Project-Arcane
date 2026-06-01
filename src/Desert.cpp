#include "../header/Desert.h"

Desert::Desert() : area("Desert"){
// Boss and enemy stuff will change to be implemented as Boss* and vector<enemy>
   for (unsigned i = 0; i < 20; i++){
       //if (i%2) Enemies.push_back();
        //else Enemies.push_back();
    }
    //shuffle(Enemies.begin(), Enemies.end());

    subAreasVec.push_back(new hut());
    subAreasVec.push_back(new woods());
}

Desert::~Desert(){}

subArea* Desert::subAreas(int sel){
    if (sel >= 0 && sel < subAreasVec.size()) return subAreasVec.at(0);
    else return nullptr;
   
}