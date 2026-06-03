#include "../../header/menus/mainMenu.h"

mainMenu::mainMenu() {
    this->resetScreen();
}

void mainMenu::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME; // Clear current screen, clear everything above screen, move cursor top left (home)

    std::cout << BPURPLE << "\033[" << ((w.ws_col - 12) / 2) << "G" << "PROJECT ARCANE\n\n\n";

    std::cout << BLUE << std::setw((w.ws_col - 8) / 2 + 8) << "Continue" << RESET << std::endl;
    std::cout << std::setw((w.ws_col - 14) / 2 + 14) << "(Press 1 or C)";

    std::cout << GREEN << "\n\n" << std::setw((w.ws_col - 8) / 2 + 8) << "New Game" << RESET << std::endl;
    std::cout << std::setw((w.ws_col - 14) / 2 + 14) << "(Press 2 or N)";

    std::cout << "\n\n" << std::setw((w.ws_col - 7) / 2 + 7) << "Options" << std::endl;
    std::cout << std::setw((w.ws_col - 14) / 2 + 14) << "(Press 3 or O)";

    std::cout << RED << "\n\n" << std::setw((w.ws_col - 4) / 2 + 4) << "Quit" << RESET << std::endl;
    std::cout << std::setw((w.ws_col - 16) / 2 + 16) << "(Press ESC or Q)";

    std::cout << "\n\n" << std::setw((w.ws_col - 12) / 2 + 12) << "Your Input: ";
}

void mainMenu::processCommand(char in) {
    // '\r' moves the cursor to the left of the terminal
    // ERASE removes the whole line of text starting at the cursor
    if(in == '1' || in == 'c' || in == 'C') {
        std::cout << '\r' << ERASE << BLUE << std::setw((w.ws_col - 9) / 2 + 9) << "Continue!" << RESET << std::endl;
        this->valid = 1;
        this->input = '1'; // Easier for the game engine
    } else if(in == '2' || in == 'n' || in == 'N') {
        std::cout << '\r' << ERASE << GREEN << std::setw((w.ws_col - 9) / 2 + 9) << "New Game!" << RESET << std::endl;
        this->valid = 1;
        this->input = '2';
    } else if(in == '3' || in == 'o' || in == 'O') {
        std::cout << '\r' << ERASE << std::setw((w.ws_col - 7) / 2 + 7) << "Options" << std::endl;
        this->valid = 1;
        this->input = '3';
    } else if(in == 'q' || in == 'Q' || in == 27) {
        std::cout << '\r' << ERASE << RED << std::setw((w.ws_col - 14) / 2 + 14) << "Quitting..." << RESET << std::endl;
        this->valid = 1;
        this->input = '4';
    } else {
        this->valid = 0;
    }
}
