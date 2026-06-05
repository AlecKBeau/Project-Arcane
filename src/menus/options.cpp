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
    std::cout << std::setw((w.ws_col - 69) / 2 + 69) << "Pressing I in any area or combat will bring up your inventory screen." << "\n\n";
    std::cout << std::setw((w.ws_col - 108) / 2 + 108) << "Note that different classes utilize different equipment, so any equipment that doesn't pertain to your class" << "\n";
    std::cout << std::setw((w.ws_col - 19) / 2 + 19) << "can be sold freely." << "\n\n";
    std::cout << "\033[" << ((w.ws_col - 19) / 2) << "G" << "Press ESC to return";
}

void options::processCommand(char in) {
    if(in == 27) {
        std::cout << '\r' << ERASE << RED << "\033[" << ((w.ws_col - 9) / 2) << "G" << "Returning" << RESET << '\n';
        this->valid = 1;
    }
}
