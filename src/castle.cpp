#include "../header/castle.h"

castle::castle() : subArea("Castle"){
    areaDesc = "What is clean and wide from the outside, is dark and shallow from the inside \n";
    areaDesc+= "What is supposed to be a Knight King, has became a Night King \n";
    areaDesc+= "Preying on any victim his eyes can see";
}

string castle::goTo(Player*, int){
    string retVal = "";
    return retVal;
    //NPC object to interract with OR king boss fight
}