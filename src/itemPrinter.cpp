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
}

void itemPrinter::printItem(weapon* toPrint) {
    std::cout << toPrint->getName() << ':' << "\n\n";
    std::cout << toPrint->getDesc() << '.' << "\n\n";
    std::cout << "This item is ";
    if (!toPrint->getUsability()) std::cout << "not ";
    std::cout << "usable.\n\n";
    std::cout << "This item is ";
    if (!toPrint->getEquipability()) std::cout << "not ";
    std::cout << "equipable.\n\n";
    std::cout << "Damage: " << toPrint->getLow() << '-' << toPrint->getHigh() << "\n";
}

void itemPrinter::printItem(armor* toPrint) {
    std::cout << toPrint->getName() << ':' << "\n\n";
    std::cout << toPrint->getDesc() << '.' << "\n\n";
    std::cout << "This item is ";
    if (!toPrint->getUsability()) std::cout << "not ";
    std::cout << "usable.\n\n";
    std::cout << "This item is ";
    if (!toPrint->getEquipability()) std::cout << "not ";
    std::cout << "equipable.\n\n";
    std::cout << "Defense: " << toPrint->getDef() << "\n";
}
