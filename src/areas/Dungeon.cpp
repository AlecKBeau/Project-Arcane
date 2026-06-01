#include "../../header/areas/Dungeon.h"

Dungeon::Dungeon() : area("Dungeon"){
    for (unsigned i = 0; i < 20; i++){
        //Enemies.push_back();
    }
}

void Dungeon::subAreas(int selection){
    switch (selection){
        case 1:
        cout << "Upside Down gate" << endl;
        break;
    
        default:
        break;
    }
}