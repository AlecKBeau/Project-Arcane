#include "../header/castleGarden.h"

castleGarden::castleGarden() : subArea("Castle Garden"){
    areaDesc = "Everything is Green as wide as someone can see \n";
    areaDesc+= "Yet behind every tree, a fallen knight can creep"; // creep?
}

string castleGarden::goTo(Player* playerPointer, int choice){
    string retVal = "";
    switch (choice){
        case 0:
        retVal = "Everything is Green as wide as someone can see. \n";
        retVal = "Going forward means the posibility of facing fallen knights. \n";
        return retVal;
        break;

        case 1:
        retVal = "stopped here";
        //combat class
        return retVal;
        break;
    
        default:
        return retVal;
        break;
    }
    //combat with enmies
}