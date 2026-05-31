#include "../header/KingD.h"

KingD::KingD() : area("King's Departure"){
    for (unsigned i = 0; i < 10; i++){
        //Enemies.push_back(Enemy("Troll"));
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