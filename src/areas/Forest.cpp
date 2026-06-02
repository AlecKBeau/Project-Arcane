#include "../../header/areas/Forest.h"

Forest::Forest() : area("Forest"){
   for (unsigned i = 0; i < 20; i++){
        //Enemies.push_back();
    }
}

void Forest::subAreas(int selection){
    switch (selection){
        case 1:
        cout << "Marguerite Baker's new house" << endl;
        break;
    
        default:
        break;
    }
}