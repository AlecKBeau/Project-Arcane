#ifndef MENU_H
#define MENU_H

#include <iostream>

class menu {
    protected:
        char input;
        bool valid;
    public:
        menu();

        virtual void outputMenu() = 0; // Will output the given menu
        virtual void processCommand(char) = 0; // Will modify the screen depending on input
        char getInput(); // Will get the user input
        bool getValidity(); // Will return the valid bool
};

#endif // MENU_H