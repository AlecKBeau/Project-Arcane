#include "../../header/menus/levelMenu.h"

levelMenu::levelMenu(subArea* anArea) {
    this->area = anArea;
    this->softReset();
}

void levelMenu::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;

    std::cout << "\033[" << ((w.ws_col - area->getName().length()) / 2) << "G" << area->getName() << "\n\n";
    std::cout << "\033[" << ((w.ws_col - area->getDesc().length()) / 2) << "G" << area->getDesc() << "\n\n";
    std::cout << PURPLE << "\033[" << ((w.ws_col - area->choiceOne().length()) / 2) << "G" << area->choiceOne() << RESET << "\n\n";
    if(!area->choiceTwo().empty()) {
        std::cout << YELLOW << "\033[" << ((w.ws_col - area->choiceTwo().length()) / 2) << "G" << area->choiceTwo() << RESET << "\n\n";
    }
    if(!area->choiceThree().empty()) {
        std::cout << BLUE << "\033[" << ((w.ws_col - area->choiceThree().length()) / 2) << "G" << area->choiceThree() << RESET << "\n\n";
    }
}

void levelMenu::processCommand(char in) {
    if(in == 'i' || in == 'I') {
        this->input = 'I';
        std::cout << '\r' << ERASE << BLUE << "\033[" << ((w.ws_col - 17) / 2) << "G" << "Opening Inventory" << RESET << "\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
    } if(area->choiceOne().find("Fight") != std::string::npos || area->choiceOne() == "1. Finish this") {
        if(in == '1' || in == 'f' || in == 'F') {
            this->input = 'F';
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - area->choiceOne().length()) / 2) << "G";
            std:: cout << area->choiceOne() << RESET << "\n";
            this->valid = 1;
        }
    }
}
