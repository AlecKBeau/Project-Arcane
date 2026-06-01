#include "../../header/items/itemPrinter.h"
#include <iostream>

// ANSI Color Codes - Terminal Colors
#define RESET  "\033[0m"
#define BOLD   "\033[1m"
#define UNDER  "\033[4m"
#define RED    "\033[31m"
#define GREEN  "\033[32m"
#define YELLOW "\033[33m"
#define PURPLE "\033[35m"

void itemPrinter::printItem(item* toPrint) {
    if(middle) std::cout << "\033[" << ((columns - 50) / 2) << "G";
    std::cout << BOLD << UNDER << toPrint->getName();
    if(weapon* weaponPtr = dynamic_cast<weapon*>(toPrint)) std::cout << " Tier " << weaponPtr->getLev();
    if(armor* armorPtr = dynamic_cast<armor*>(toPrint)) std::cout << " Tier " << armorPtr->getLev();
    std::cout << RESET << ':' << "\n\n";
    if(middle) std::cout << "\033[" << ((columns - 50) / 2) << "G";
    std::cout << toPrint->getDesc() << '.' << "\n\n";
    if(middle) std::cout << "\033[" << ((columns - 50) / 2) << "G";
    std::cout << "This item is ";
    if (!toPrint->getUsability()) std::cout << RED << "not " << RESET;
    std::cout << "usable.\n\n";
    if(middle) std::cout << "\033[" << ((columns - 50) / 2) << "G";
    std::cout << "This item is ";
    if (!toPrint->getEquipability()) std::cout << RED << "not " << RESET;
    std::cout << "equipable.\n";
    if(weapon* weaponPtr = dynamic_cast<weapon*>(toPrint)) this->printWeapon(weaponPtr);
    else if(armor* armorPtr = dynamic_cast<armor*>(toPrint)) this->printArmor(armorPtr);
    else if(consumable* consumablePtr = dynamic_cast<consumable*>(toPrint)) this->printConsumable(consumablePtr);
    std::cout << std::endl;
    if(middle) std::cout << "\033[" << ((columns - 50) / 2) << "G";
    std::cout << "Value: " << YELLOW << toPrint->getValue() << RESET << std::endl;
}

void itemPrinter::printWeapon(weapon* toPrint) {
    std::cout << std::endl;
    if(middle) std::cout << "\033[" << ((columns - 50) / 2) << "G";
    std::cout << PURPLE << "Damage: " << toPrint->getLow() << '-' << toPrint->getHigh() << RESET << "\n";
}

void itemPrinter::printArmor(armor* toPrint) {
    std::cout << std::endl;
    if(middle) std::cout << "\033[" << ((columns - 50) / 2) << "G";
    std::cout << PURPLE << "Defense: " << toPrint->getDef() << RESET << "\n";
}

void itemPrinter::printConsumable(consumable* toPrint) {
    std::cout << std::endl;
    if(middle) std::cout << "\033[" << ((columns - 50) / 2) << "G";
    std:: cout << PURPLE << toPrint->getAction() << ' ' << toPrint->getStat() << " by ";
    std::cout << toPrint->getAmount() << RESET << "\n";
}

void itemPrinter::printInventory(inventory* toPrint, char person, int cols) { // P = player, S = shopkeeper, M = middle
    int end = toPrint->getStatus();
    if(person == 'M') std::cout << "\033[" << ((cols - 14) / 2) << "G";
    if(person == 'P' || person == 'M') std::cout << BOLD << "Your Inventory" << RESET << std::endl;
    else if(person == 'S') std::cout << BOLD << "Shopkeeper Inventory" << RESET << std::endl;
    if(person == 'M') std::cout << "\033[" << ((cols - 50) / 2) << "G";
    std::cout << "--------------------------------------------------\n"; // 50 dashes
    for(unsigned i = 0; i < end; i++) {
        if(person == 'M') std::cout << "\033[" << ((cols - 50) / 2) << "G";
        if(person == 'P' || person == 'M') std::cout << "Inventory Slot #" << (i + 1) << std::endl;
        if(person == 'M') {
            middle = 1;
            columns = cols;
        }
        this->printItem(toPrint->findSlot(i));
        middle = 0;
        columns = 0;
        if(person == 'M') std::cout << "\033[" << ((cols - 50) / 2) << "G";
        std::cout << "--------------------------------------------------\n"; // 50 dashes
    }
    if(person == 'P' || person == 'M') {
        if(person == 'M') std::cout << "\033[" << ((cols - 50) / 2) << "G";
        std::cout << "Gold: " << YELLOW << toPrint->getGold() << RESET << std::endl;
        if(person == 'M') std::cout << "\033[" << ((cols - 50) / 2) << "G";
        std::cout << end << " Inventory slots taken\n";
        if(person == 'M') std::cout << "\033[" << ((cols - 50) / 2) << "G";
        std::cout << (16 - end) << " Slots remain\n\n";
    } else std::cout << std::endl;
}

void itemPrinter::printSell(item* toPrint) {
    std::cout << "Selling " << GREEN << toPrint->getName() << RESET << " for " << YELLOW << toPrint->getValue() << RESET << " gold.\n\n";
}

void itemPrinter::printBuy(item* toPrint) {
    std::cout << "Buying " << GREEN << toPrint->getName() << RESET << " for " << YELLOW << toPrint->getValue() << RESET << " gold.\n\n";
}

void itemPrinter::printEnhance(item* toPrint) {
    std::cout << "Enhanced " << GREEN << toPrint->getName() << RESET << " to level " << PURPLE;
    if(weapon* weaponPtr = dynamic_cast<weapon*>(toPrint)) std::cout << weaponPtr->getLev();
    else if(armor* armorPtr = dynamic_cast<armor*>(toPrint)) std::cout << armorPtr->getLev();
    std::cout << RESET << ".\n\n";
}
