#include "../../header/areas/KingD.h"

KingD::KingD() : area("King's Departure"){
    for (unsigned i = 0; i < 20; i++){
        //Enemies.push_back();
    }
    
}

void KingD::subAreas(int selection){
    switch (selection){
        case 1:
        cout << "Castle" << endl;
        break;
    
        default:
        break;
    }
}