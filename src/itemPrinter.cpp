#include "../header/itemPrinter.h"
#include <iostream>

void itemPrinter::printItem(item* toPrint) {
    std::cout << toPrint->getName() << ':' << "\n\n";
    std::cout << toPrint->getDesc() << '.' << "\n\n";
    std::cout << "This item is ";
    if (!toPrint->getUsability()) std::cout << "not ";
    std::cout << "usable.\n\n";
    std::cout << "This item is ";
    if (!toPrint->getEquipability()) std::cout << "not ";
    std::cout << "equipable.\n";
    if(weapon* weaponPtr = dynamic_cast<weapon*>(toPrint)) this->printWeapon(weaponPtr);
    else if(armor* armorPtr = dynamic_cast<armor*>(toPrint)) this->printArmor(armorPtr);
    else if(consumable* consumablePtr = dynamic_cast<consumable*>(toPrint)) this->printConsumable(consumablePtr);
}

void itemPrinter::printWeapon(weapon* toPrint) {
    std::cout << "\nDamage: " << toPrint->getLow() << '-' << toPrint->getHigh() << "\n";
}

void itemPrinter::printArmor(armor* toPrint) {
    std::cout << "\nDefense: " << toPrint->getDef() << "\n";
}

void itemPrinter::printConsumable(consumable* toPrint) {
    std:: cout << '\n' << toPrint->getAction() << ' ' << toPrint->getStat() << " by " << toPrint->getAmount() << "\n";
}

void itemPrinter::printInventory(inventory* toPrint) {
    int end = toPrint->getStatus();
    std::cout << "--------------------------------------------------\n"; // 50 dashes
    for(unsigned i = 0; i < end; i++) {
        std::cout << "Inventory Slot #" << (i + 1) << std::endl;
        this->printItem(toPrint->findSlot(i));
        std::cout << "--------------------------------------------------\n"; // 50 dashes
    }
    std::cout << end << " Inventory slots taken\n";
    std::cout << (16 - end) << " Slots remain\n";
}
