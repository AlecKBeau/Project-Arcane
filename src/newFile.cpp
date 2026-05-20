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

}
