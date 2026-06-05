#include "../../header/menus/loadFile.h"

loadFile::loadFile() {
    this->softReset();

    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << "\033[" << ((w.ws_col - 19) / 2) << "G" << "Loading A Save File" << std::flush; // Outputs without waiting for \n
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
    int spacing = 0;
    std::cout << "\033[" << ((w.ws_col - 15) / 2) << "G" << "Your Character:\n";
    std::cout << "\033[" << ((w.ws_col - 7 - this->loadedChar->getName().length()) / 2) << "G" << "Class: ";
    std::cout << this->loadedChar->getName() << std::endl;
    if(this->loadedChar->getLevel() >= 10) spacing++;
    std::cout << "\033[" << ((w.ws_col - 8 - spacing) / 2) << "G" << "Level: " << this->loadedChar->getLevel() << std::endl;
    spacing = 0;
    if(this->loadedChar->getMaxHealth() >= 10) spacing++;
    std::cout << "\033[" << ((w.ws_col - 9 - spacing) / 2) << "G" << "Max HP: " << this->loadedChar->getMaxHealth() << std::endl;
    spacing = 0;
    if(this->loadedChar->getHealth() >= 10) spacing++;
    std::cout << "\033[" << ((w.ws_col - 13 - spacing) / 2) << "G" << "Current HP: " << this->loadedChar->getHealth() << std::endl;
    spacing = 0;
    if(this->loadedChar->getReqXP() >= 10) spacing++;
    if(this->loadedChar->getReqXP() >= 100) spacing++;
    std::cout << "\033[" << ((w.ws_col - 9 - spacing) / 2) << "G" << "Req XP: " << this->loadedChar->getReqXP() << std::endl;
    spacing = 0;
    if(this->loadedChar->getXP() >= 10) spacing++;
    if(this->loadedChar->getXP() >= 100) spacing++;
    std::cout << "\033[" << ((w.ws_col - 13 - spacing) / 2) << "G" << "Current XP: " << this->loadedChar->getXP() << std::endl;
    std::cout << "\033[" << ((w.ws_col - 15 - this->loadedChar->getWeapon()->getName().length()) / 2) << "G" << "Weapon: ";
    std::cout << this->loadedChar->getWeapon()->getName() << " Tier " << loadedChar->getWeapon()->getLev() << std::endl;
    std::cout << "\033[" << ((w.ws_col - 14 - this->loadedChar->getArmor()->getName().length()) / 2) << "G" << "Armor: ";
    std::cout << this->loadedChar->getArmor()->getName() << " Tier " << loadedChar->getArmor()->getLev() << std::endl;
    std::cout << "\033[" << ((w.ws_col - 9 - this->loadedChar->getAbility().length()) / 2) << "G" << "Ability: ";
    std::cout << this->loadedChar->getAbility() << std::endl << std::endl;
    statPrint.printInventory(this->loadedChar->getInventory(), 'P', w.ws_col);
    std::cout << "\033[" << ((w.ws_col - 25) / 2) << "G" << "Press Any Key To Continue\n";
}

void loadFile::processCommand(char in) {
    if(in != 0) {
        this->valid = 1;
        std::cout << '\r' << ERASE;
    }
}

void loadFile::loadChar(Player* load) {
    this->loadedChar = load;
}

void loadFile::noFile() {
    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << RED << "\033[" << ((w.ws_col - 13) / 2) << "G" << "No File Found\n\n";
    std::cout << "\033[" << ((w.ws_col - 22) / 2) << "G" << "Returning to Main Menu\n";
}
