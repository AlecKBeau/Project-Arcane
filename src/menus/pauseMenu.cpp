#include "../../header/menus/pauseMenu.h"

pauseMenu::pauseMenu() {
    this->resetScreen();
}

void pauseMenu::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;
    this->drawBox();
    
    std::cout << '\n' << "\033[" << ((w.ws_col - 11) / 2) << "G" << "GAME PAUSED\n\n";

    std::cout << BLUE << "\033[" << ((w.ws_col - 8) / 2) << "G" << "Continue\n" << RESET;
    std::cout << "\033[" << ((w.ws_col - 14) / 2) << "G" << "(Press 1 or C)\n\n";

    std::cout << GREEN << "\033[" << ((w.ws_col - 9) / 2) << "G" << "Save Game\n" << RESET;
    std::cout << "\033[" << ((w.ws_col - 14) / 2) << "G" << "(Press 2 or S)\n\n";

    std::cout << PURPLE << "\033[" << ((w.ws_col - 9) / 2) << "G" << "Load Game\n";
    std::cout << "\033[" << ((w.ws_col - 14) / 2) << "G" << "(Press 3 or L)\n\n";

    std::cout << PURPLE << "\033[" << ((w.ws_col - 7) / 2) << "G" << "Options\n" << RESET;
    std::cout << "\033[" << ((w.ws_col - 14) / 2) << "G" << "(Press 4 or O)\n\n";

    std::cout << RED << "\033[" << ((w.ws_col - 13) / 2) << "G" << "Save And Quit\n" << RESET;
    std::cout << "\033[" << ((w.ws_col - 14) / 2) << "G" << "(Press 5 or Q)\n\n";
}

void pauseMenu::processCommand(char in) {
    if(in == '5' || in == 'Q' || in == 'q') {
        std::cout << '\r' << ERASE;
        this->valid = 1;
        this->input = '5';
    } else if(in == '4' || in == 'O' || in == 'o') {
        std::cout << '\r' << ERASE;
        this->input = '4';
    } else if(in == '3' || in == 'L' || in == 'l') {
        std::cout << '\r' << ERASE;
        this->valid = 1;
        this->input = '3';
    } else if(in == '2' || in == 'S' || in == 's') {
        std::cout << '\r' << ERASE;
        this->valid = 1;
        this->input = '2';
    } else if(in == '1' || in == 'C' || in == 'c' || in == 27) {
        std::cout << '\r' << ERASE;
        this->valid = 1;
        this->input = '1';
    }
}

void pauseMenu::drawBox() {
    int startRow = 1; 
    int startCol = (w.ws_col / 2) - 30;

    std::cout << "\033[" << startRow << ";" << startCol << "H" << TOPLEFT;
    for (unsigned i = 0; i < 60; i++) std::cout << SIDE;
    std::cout << TOPRIGHT;

    for (unsigned i = 1; i <= 16; i++) { // Draw both vertical walls per row
        int currentRow = startRow + i;
        std::cout << "\033[" << currentRow << ";" << startCol << "H" << UPRIGHT; // left
        std::cout << "\033[" << currentRow << ";" << (startCol + 61) << "H" << UPRIGHT; // right
    }

    // Draw bottom row
    int bottomRow = startRow + 17;
    std::cout << "\033[" << bottomRow << ";" << startCol << "H" << BOTLEFT;
    for (unsigned i = 0; i < 60; i++) std::cout << SIDE;
    std::cout << BOTRIGHT;
    
    std::cout << "\033[" << startRow << ";0H";
}
