#include "../../header/menus/loadFile.h"

loadFile::loadFile() {
    this->softReset();

    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << std::setw((w.ws_col - 21) / 2 + 21) << "Continuing Saved File" << std::flush; // Outputs without waiting for \n
    for(unsigned i = 0; i < 3; i++) {
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
        std::cout << '.' << std::flush;
    }
    std::this_thread::sleep_for(std::chrono::seconds(1));
    std::cout << CLEAR << CLRSCRL << HOME;

    this->softReset();
}

void loadFile::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;
    itemPrinter statPrint;
    std::cout << "Class: " << this->loadedChar->getName() << std::endl;
    std::cout << "Level: " << this->loadedChar->getLevel() << std::endl;
    std::cout << "Max HP: " << this->loadedChar->getMaxHealth() << std::endl;
    std::cout << "Current HP: " << this->loadedChar->getHealth() << std::endl;
    std::cout << "Req XP: " << this->loadedChar->getReqXP() << std::endl;
    std::cout << "Current XP: " << this->loadedChar->getXP() << std::endl;
    std::cout << "Weapon: " << this->loadedChar->getWeapon()->getName() << std::endl;
    std::cout << "Armor: " << this->loadedChar->getArmor()->getName() << std::endl;
    std::cout << "Ability: " << this->loadedChar->getAbility() << std::endl << std::endl;
    statPrint.printInventory(this->loadedChar->getInventory(), 'P');
}

void loadFile::processCommand(char in) {
    // Do nothing
}

void loadFile::loadChar(Player* load) {
    this->loadedChar = load;
}

void loadFile::noFile() {
    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << RED << "\033[" << ((w.ws_col - 13) / 2) << "G" << "No File Found\n\n";
    std::cout << "\033[" << ((w.ws_col - 22) / 2) << "G" << "Returning to Main Menu\n";
}
