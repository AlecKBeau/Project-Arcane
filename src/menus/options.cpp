#include "../../header/menus/options.h"

options::options() {
    this->resetScreen();
}

void options::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << std::setw((w.ws_col - 7) / 2 + 7) << "OPTIONS" << "\n\n";
    std::cout << std::setw((w.ws_col - 5) / 2 + 5) << "Info:" << "\n\n";
    std::cout << std::setw((w.ws_col - 91) / 2 + 91) << "Any time a number is shown (1.) before a line, you can type the number to take that action." << "\n\n";
    std::cout << std::setw((w.ws_col - 107) / 2 + 107) << "Any time the options have distinct first letters (excluding R), you may type the letter to pick the choice." << "\n\n";
    std::cout << std::setw((w.ws_col - 101) / 2 + 101) << "At any point, you can press R to reset the screen (recenters the screen if you changed display size)." << "\n";
    std::cout << RED << std::setw((w.ws_col - 122) / 2 + 122) << "*Please note that this resets the screen to its default value and could cause visual bugs if not used before other inputs*" << RESET << "\n\n";
    std::cout << std::setw((w.ws_col - 94) / 2 + 94) << "Pressing ESC on new game screens will go back a step; in-game, ESC will bring up a pause menu." << "\n\n";
    std::cout << std::setw((w.ws_col - 111) / 2 + 111) << "Note that different classes utilize different equipment, so any equipment that doesn't pertain to your class or" << "\n";
    std::cout << std::setw((w.ws_col - 40) / 2 + 40) << "a companion's class can be sold freely." << "\n\n";
    std::cout << std::setw((w.ws_col - 36) / 2 + 36) << "Press ESC to return to the main menu";
}

void options::processCommand(char in) {
    if(in == 27) {
        std::cout << '\r' << ERASE << RED << std::setw((w.ws_col - 22) / 2 + 22) << "Returning To Main Menu" << RESET << '\n';
        this->valid = 1;
    }
}
