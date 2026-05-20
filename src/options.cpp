#include "../header/options.h"

options::options() {
    this->resetScreen();
}

void options::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << std::setw((w.ws_col - 7) / 2 + 7) << "OPTIONS" << "\n\n";
    std::cout << std::setw((w.ws_col - 5) / 2 + 5) << "Info:" << "\n\n";
    std::cout << std::setw((w.ws_col - 91) / 2 + 91) << "Any time a number is shown (1.) before a line, you can type the number to take that action." << "\n\n";
    std::cout << std::setw((w.ws_col - 109) / 2 + 109) << "Any time the options have distinct first letters (excluding 'R'), you may type the letter to pick the choice." << "\n\n";
}

void options::processCommand(char in) {

}
