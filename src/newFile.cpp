#include "../header/newFile.h"

newFile::newFile() {
    this->resetScreen();
}

void newFile::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << std::setw((w.ws_col - 19) / 2 + 19) << "Starting A New Game" << std::flush; // Outputs without waiting for \n
    for(unsigned i = 0; i < 3; i++) {
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        std::cout << '.' << std::flush;
    }
    std::this_thread::sleep_for(std::chrono::seconds(1));

    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << std::setw((w.ws_col - 18) / 2 + 18) << "Choose Your Class:\n\n";

    std::cout << "1. Warrior";
    std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer";
    std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard";
    std::cout << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n";
}

void newFile::processCommand(char in) {
    if(in == '1') {
        std::cout << "\033[1A" << YELLOW << "1. Warrior" << RESET;
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer";
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard";
        std::cout << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n";
        this->valid = 1;
        this->input = '1';
    } else if(in == '2') {
        std::cout << "\033[1A" << "1. Warrior";
        std::cout << YELLOW << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer" << RESET;
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard";
        std::cout << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n";
        this->valid = 1;
        this->input = '2';
    } else if(in == '3') {
        std::cout << "\033[1A" << "1. Warrior";
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer";
        std::cout << YELLOW << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard" << RESET;
        std::cout << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n";
        this->valid = 1;
        this->input = '3';
    } else if(in == '4') {
        std::cout << "\033[1A" << "1. Warrior";
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "2. Archer";
        std::cout << std::setw((w.ws_col - 9) / 4 + 9) << "3. Wizard";
        std::cout << YELLOW << std::setw((w.ws_col - 8) / 4 + 8) << "4. Thief\n" << RESET;
        this->valid = 1;
        this->input = '4';
    } else if(in == 27) {
        std::cout << "\r" << ERASE << RED << std::setw((w.ws_col - 22) / 2 + 22) << "Returning To Main Menu" << RESET << "\n";
        this->valid = 1;
        this->input = '5';
    }
}
