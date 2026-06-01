#pragma once
#include <string>
#include "player.h"

using std::string;

class subArea {
    public:
    subArea(string);
    virtual void goTo(Player*) = 0; // goes to the sub area
    string getName();
    string getAreaDesc(); 

    protected:
    string subName;
    string areaDesc; // Describes scenary for the area

};