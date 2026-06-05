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
    } else if(area->choiceOne().find("Fight") != std::string::npos || area->choiceOne() == "1. Finish this") { // All fights
        if(in == '1' || in == 'f' || in == 'F') {
            this->input = 'F';
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - area->choiceOne().length()) / 2) << "G";
            std:: cout << area->choiceOne() << RESET << "\n";
            this->valid = 1;
        }
    } else if(area->choiceOne() == "1. Buy") { // Shops
        if(in == '1' || in == 'b' || in == 'B') {
            this->input = 'B';
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - area->choiceOne().length()) / 2) << "G";
            std:: cout << area->choiceOne() << RESET << "\n";
        } else if(in == '2' || in == 's' || in == 'S') {
            this->input = 'S';
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - area->choiceTwo().length()) / 2) << "G";
            std:: cout << area->choiceTwo() << RESET << "\n";
        } else if(in == '3' || in == 'l' || in == 'L') {
            this->input = 'C';
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - area->choiceThree().length()) / 2) << "G";
            std:: cout << area->choiceThree() << RESET << "\n";
        }
    } else if(area->getID() == 3) {
        if(in == '1' || in == 'd' || in == 'D') {
            this->input = 'M'; // Major Heal
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 22) / 2) << "G";
            std:: cout << "Healed to full health!" << RESET << "\n";
        } else if(in == '2' || in == 'f' || in == 'F') {
            this->input = 'P'; // Healing Potion
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 23) / 2) << "G";
            std:: cout << "Gained 1 healing potion" << RESET << "\n";
        }
    } else if(area->getID() == 4) {
        if(in == '1' || in == 'g' || in == 'G') {
            this->input = 'H'; // Heal
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 15) / 2) << "G";
            std:: cout << "Restored 50% HP" << RESET << "\n";
        } else if(in == '2' || in == 't' || in == 'T') {
            this->input = 'T'; // Train
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 27) / 2) << "G";
            std:: cout << "Trained and restored 25% HP" << RESET << "\n";
        }
    } else if(this->area->getID() == 7) {
        if(in == '1' || in == 'v' || in == 'V') {
            this->input = 'V'; // Venture
            this->valid = 1;
            std::cout << '\r' << ERASE << RED << "\033[" << ((w.ws_col - 46) / 2) << "G";
            std:: cout << "You stepped on something sharp (took 4 damage)" << RESET << "\n";
        } else if(in == '2' || in == 'l' || in == 'L') {
            this->input = 'C';
            this->valid = 1;
            std::cout << '\r' << ERASE << RED << "\033[" << ((w.ws_col - 17) / 2) << "G";
            std:: cout << "You found nothing" << RESET << "\n";
        } else if(in == '3' || in == 'f' || in == 'F') {
            this->input = 'C';
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 39) / 2) << "G";
            std:: cout << "You continue through a less creepy path" << RESET << "\n";
        } 
    } else if(this->area->getID() == 8) {
        if(in == '1') {
            this->input = 'W'; // Weapon
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 29) / 2) << "G";
            std:: cout << "Your weapon has been upgraded" << RESET << "\n";
        } else if(in == '2') {
            this->input = 'A'; // Armor
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 28) / 2) << "G";
            std:: cout << "Your armor has been upgraded" << RESET << "\n";
        } else if(in == '3') {
            this->input = 'P';
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 30) / 2) << "G";
            std:: cout << "They hand you a healing potion" << RESET << "\n";
        }
    } else if(this->area->getID() == 10) {
        if(in == '1' || in == 's' || in == 'S') {
            this->input = 'U'; // Gem (usable)
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 22) / 2) << "G";
            std:: cout << "You find a glowing gem" << RESET << "\n";
        } else if(in == '2' || in == 'l' || in == 'L') {
            this->input = 'G'; // Gold
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 18) / 2) << "G";
            std:: cout << "You found 15 gold!" << RESET << "\n";
        } else if(in == '3' || in == 'm' || in == 'M') {
            this->input = 'X'; // XP
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 16) / 2) << "G";
            std:: cout << "You gain 300 XP!" << RESET << "\n";
        }
    } else if(this->area->getID() == 12) {
        if(in == '1') {
            this->input = 'H'; // Heal
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 15) / 2) << "G";
            std:: cout << "Restored 50% HP" << RESET << "\n";
        } else if(in == '2') {
            this->input = 'W';
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 32) / 2) << "G";
            std:: cout << "Sharpened your weapon (upgraded)" << RESET << "\n";
        } else if(in == '3') {
            this->input = 'P';
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 25) / 2) << "G";
            std:: cout << "Obtained 1 healing potion" << RESET << "\n";
        }
    } else if(this->area->getID() == 16) {
        if(in == '1' || in == 'd' || in == 'D') {
            this->input = 'M'; // Major Heal
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 22) / 2) << "G";
            std:: cout << "Healed to full health!" << RESET << "\n";
        } else if(in == '2' || in == 'f' || in == 'F') {
            this->input = 'P'; // Healing Potion
            this->valid = 1;
            std::cout << '\r' << ERASE << GREEN << "\033[" << ((w.ws_col - 23) / 2) << "G";
            std:: cout << "Gained 1 healing potion" << RESET << "\n";
        }
    } else if(this->area->getID() == 17) {
        if(in == '1' || in == 'a' || in == 'A') {
            this->input = 'R'; // Resolve
            this->valid = 1;
            std::cout << '\r' << ERASE << RED << "\033[" << ((w.ws_col - 34) / 2) << "G";
            std:: cout << "Your psych takes a hit (10 damage)" << RESET << "\n";
        }
    }
}
