#include "../../header/areas/Desert.h"

Desert::Desert() : area("Desert"){
// Boss and enemy stuff will change to be implemented as Boss* and vector<enemy>
   for (unsigned i = 0; i < 20; i++){
        //Enemies.push_back();
    }
}

void Desert::subAreas(int selection){
    switch (selection){
        case 1:
        cout << "Oil wells" << endl;
        break;
    
        default:
        break;
    }
}