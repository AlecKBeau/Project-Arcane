#include "../header/Forest.h"
#include "../header/hut.h"
#include "../header/woods.h"

Forest::Forest() : area("Forest"){
   for (unsigned i = 0; i < 20; i++){
        //if (i%2) Enemies.push_back();
        //else Enemies.push_back();
    }
    //shuffle(Enemies.begin(), Enemies.end());

    subAreasVec.push_back(new hut());
    subAreasVec.push_back(new woods());
}

Forest::~Forest(){}

subArea* Forest::subAreas(int sel){
    if (sel >= 0 && sel < subAreasVec.size()) return subAreasVec.at(sel);
    else return nullptr;
   
}