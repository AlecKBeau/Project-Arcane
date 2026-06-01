#include "../header/Dungeon.h"
#include "../header/abandonedCells.h"
#include "../header/lavaWells.h"

Dungeon::Dungeon() : area("Dungeon"){
    for (unsigned i = 0; i < 20; i++){
       //if (i%2) Enemies.push_back();
        //else Enemies.push_back();
    }
    //shuffle(Enemies.begin(), Enemies.end());

    subAreasVec.push_back(new abandonedCells());
    subAreasVec.push_back(new lavaWells());
}

Dungeon::~Dungeon(){}

subArea* Dungeon::subAreas(int sel){
    if (sel >= 0 && sel < subAreasVec.size()) return subAreasVec.at(sel);
    else return nullptr;
   
}