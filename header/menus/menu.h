#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <sys/ioctl.h> // Used for terminal width
#include <unistd.h> // Also used for terminal width
#include <iomanip> // Need to set width
#include <thread> // Needed to pause time
#include <chrono> // Needed for time

#define RESET    "\033[0m"
#define CLEAR    "\033[2J"
#define CLRSCRL  "\033[3J"
#define ERASE    "\033[K"
#define HOME     "\033[H"
#define PURPLE   "\033[35m"
#define BPURPLE  "\033[1;95m"
#define BLUE     "\033[34m"
#define YELLOW   "\033[33m"
#define GREEN    "\033[32m"
#define RED      "\033[31m"
// Various line codes
#define TOPLEFT  "\u250c"
#define TOPRIGHT "\u2510"
#define BOTLEFT  "\u2514"
#define BOTRIGHT "\u2518"
#define SIDE     "\u2500"
#define UPRIGHT  "\u2502"

class menu {
    protected:
        char input;
        bool valid;
        struct winsize w;
    public:
        menu();

        virtual void outputMenu() = 0; // Will output the given menu
        virtual void processCommand(char) = 0; // Will modify the screen depending on input
        char getInput(); // Will get the user input
        bool getValidity(); // Will return the valid bool
        void resetScreen(); // Finds terminal size and resizes, also reoutputs full menu
        void softReset(); // Finds terminal size and resizes, without altering screen yet
};

#endif // MENU_H