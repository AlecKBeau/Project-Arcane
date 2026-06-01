#include "../../header/menus/newFile.h"

newFile::newFile() {
    this->softReset();

    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << std::setw((w.ws_col - 19) / 2 + 19) << "Starting A New Game" << std::flush; // Outputs without waiting for \n
    for(unsigned i = 0; i < 3; i++) {
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        std::cout << '.' << std::flush;
    }
    std::this_thread::sleep_for(std::chrono::seconds(1));
    
    this->resetScreen();
}

void newFile::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << std::setw((w.ws_col - 18) / 2 + 18) << "Choose Your Class:\n\n";

    std::cout << "1. Warrior";
    std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer";
    std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard";
    std::cout << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n";
}

void newFile::processCommand(char in) {
    if(in == '1') {
        std::cout << CLEAR << CLRSCRL << HOME;
        std::cout << std::setw((w.ws_col - 18) / 2 + 18) << "Choose Your Class:\n\n";

        std::cout << YELLOW << "1. Warrior" << RESET;
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer";
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard";
        std::cout << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n\n";
        std::cout << "\033[" << ((w.ws_col - 21) / 2) << "G" << "Press ENTER To Select\n";
        this->valid = 0;
        this->input = '1';
        this->prevIn = this->input;
    } else if(in == '2') {
        std::cout << CLEAR << CLRSCRL << HOME;
        std::cout << std::setw((w.ws_col - 18) / 2 + 18) << "Choose Your Class:\n\n";

        std::cout << "1. Warrior";
        std::cout << YELLOW << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer" << RESET;
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard";
        std::cout << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n\n";
        std::cout << "\033[" << ((w.ws_col - 21) / 2) << "G" << "Press ENTER To Select\n";
        this->valid = 0;
        this->input = '2';
        this->prevIn = this->input;
    } else if(in == '3') {
        std::cout << CLEAR << CLRSCRL << HOME;
        std::cout << std::setw((w.ws_col - 18) / 2 + 18) << "Choose Your Class:\n\n";

        std::cout << "1. Warrior";
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer";
        std::cout << YELLOW << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard" << RESET;
        std::cout << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n\n";
        std::cout << "\033[" << ((w.ws_col - 21) / 2) << "G" << "Press ENTER To Select\n";
        this->valid = 0;
        this->input = '3';
        this->prevIn = this->input;
    } else if(in == '4') {
        std::cout << CLEAR << CLRSCRL << HOME;
        std::cout << std::setw((w.ws_col - 18) / 2 + 18) << "Choose Your Class:\n\n";

        std::cout << "1. Warrior";
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer";
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard";
        std::cout << YELLOW << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n\n" << RESET;
        std::cout << "\033[" << ((w.ws_col - 21) / 2) << "G" << "Press ENTER To Select\n";
        this->valid = 0;
        this->input = '4';
        this->prevIn = this->input;
    } else if(in == 27) { // ESC
        if(this->prevIn != 13) {
            std::cout << "\r" << ERASE << '\n' << RED << std::setw((w.ws_col - 22) / 2 + 22) << "Returning To Main Menu" << RESET << "\n";
            this->valid = 1;
            this->input = '5';
        } else if(this->prevIn == 13) { // If enter was pressed last
            this->outputMenu();
            this->valid = 0;
            this->input = '5';
            this->prevIn = 0;
            this->playerClass = "";
        }
    } else if(in == 13 && this->prevIn != 0 && this->prevIn != 13) { // ENTER
        if(this->prevIn == '1') {
            std::cout << "\r" << ERASE << '\n' << std::setw((w.ws_col - 30) / 2 + 30) << "Starting The Game As A Warrior";
            this->playerClass = "Warrior";
        } else if(this->prevIn == '2') {
            std::cout << "\r" << ERASE << '\n' << std::setw((w.ws_col - 30) / 2 + 30) << "Starting The Game As An Archer";
            this->playerClass = "Archer";
        } else if(this->prevIn == '3') {
            std::cout << "\r" << ERASE << '\n' << std::setw((w.ws_col - 29) / 2 + 29) << "Starting The Game As A Wizard";
            this->playerClass = "Wizard";
        } else if(this->prevIn == '4') {
            std::cout << "\r" << ERASE << '\n' << std::setw((w.ws_col - 28) / 2 + 28) << "Starting The Game As A Thief";
            this->playerClass = "Thief";
        }
        std::cout << '\n' << std::setw((w.ws_col - 16) / 2 + 16) << "Is this correct?" << "\n\n";
        std::cout << std::setw((w.ws_col - 43) / 2 + 43) << "(Press ENTER to confirm or ESC to reselect)";
        this->valid = 0;
        this->input = 13;
        this->prevIn = this->input;
    } else if(in == 13 && this->prevIn == 13) {
        std::cout << '\r' << ERASE << GREEN << std::setw((w.ws_col - 13) / 2 + 13) << "Starting Game" << RESET << '\n';
        this->valid = 1;
        this->input = 13;
        this->prevIn = this->input;
    }
}

std::string newFile::getClass() {
    return this->playerClass;
}
