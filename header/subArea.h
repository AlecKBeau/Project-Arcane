#pragma once
#include <string>

using std::string;

class subArea {
    public:
    subArea(string);
    virtual void goTo() = 0; // goes to the sub area
    string getName();

    protected:
    string subName;

};