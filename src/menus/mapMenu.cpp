#include "../../header/menus/mapMenu.h"

mapMenu::mapMenu(subArea* l, subArea* r) {
    left = l;
    right = r;
    this->resetScreen();
}

void mapMenu::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;
    this->drawBox();
    
    std::string leftName = "";
    std::string rightName = "";

    if(left->getID() == 0) leftName = "SMITHY";
    else if(left->getID() == 1) leftName = "WITCH";
    else if(left->getID() == 2) leftName = "SHOP";
    else if((left->choiceOne().find("Fight") != std::string::npos || left->choiceOne() == "1. Finish this")) leftName = "FIGHT";
    else leftName = "ENCOUNTER";

    if(right->getID() == 0) rightName = "SMITHY";
    else if(right->getID() == 1) rightName = "WITCH";
    else if(right->getID() == 2) rightName = "SHOP";
    else if((right->choiceOne().find("Fight") != std::string::npos || right->choiceOne() == "1. Finish this")) rightName = "FIGHT";
    else rightName = "ENCOUNTER";

    std::cout << '\n' << "\033[51G" << leftName << "\033[" << (w.ws_col - 61) << "G" << rightName << "\n\n";
    std::cout << "\033[51G" << "(1 or L)" << "\033[" << (w.ws_col - 61) << "G" << "(2 or R)";
}

void mapMenu::processCommand(char in) {
    if(in == '1' || in == 'l' || in == 'L') {
        std::cout << '\r' << ERASE;
        std::cout << "\033[" << ((w.ws_col - 4) / 2) << "G" << "LEFT\n";
        this->valid = 1;
        this->input = '1';
    } else if(in == '2' || in == 'r' || in == 'R') {
        std::cout << '\r' << ERASE;
        std::cout << "\033[" << ((w.ws_col - 5) / 2) << "G" << "RIGHT\n";
        this->input = '2';
        this->valid = 1;
    }
}

void mapMenu::drawBox() {
    int startRow = 1; 
    for(unsigned j = 0; j < 2; j++) {
        int startCol = (j == 0) ? 50 : (w.ws_col - 62);

        std::cout << "\033[" << startRow << ";" << startCol << "H" << TOPLEFT;
        for (unsigned i = 0; i < 10; i++) std::cout << SIDE;
        std::cout << TOPRIGHT;

        for (unsigned i = 1; i <= 1; i++) {
            int currentRow = startRow + i;
            std::cout << "\033[" << currentRow << ";" << startCol << "H" << UPRIGHT; // left
            std::cout << "\033[" << currentRow << ";" << (startCol + 11) << "H" << UPRIGHT; // right
        }

        int bottomRow = startRow + 2;
        std::cout << "\033[" << bottomRow << ";" << startCol << "H" << BOTLEFT;
        for (unsigned i = 0; i < 10; i++) std::cout << SIDE;
        std::cout << BOTRIGHT;
        std::cout << "\033[" << startRow << ";0H";
    }
}
