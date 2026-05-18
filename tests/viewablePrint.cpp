#include "../header/itemPrinter.h"
#include "../header/inventory.h"
#include <iostream>

#define RESET  "\033[0m"
#define GREEN  "\033[32m"

int main() {
    std::cout << "Creating item list\n...\n";
    itemList testList;
    itemPrinter generalPrinter;
    std::cout << "Created!\n\n";
    generalPrinter.printItem(testList.findItem(0));
    std::cout << "---------------------------------------------\n";
    generalPrinter.printItem(testList.findItem(1));
    std::cout << "---------------------------------------------\n";
    generalPrinter.printItem(testList.findItem(2));
    std::cout << "---------------------------------------------\n";
    generalPrinter.printItem(testList.findItem(3));
    std::cout << GREEN << "\nTest complete; Starting next test\n" << RESET;

    std::cout << "\nCreating player inventory\n...\n";
    inventory playerInventory;
    inventory* invPtr = &playerInventory;
    invPtr->addItem(1);
    invPtr->addItem(2);
    invPtr->addItem(3);
    invPtr->addItem(3);
    invPtr->addGold(1200); // Arbitrary number greater than 999 to test limit
    std::cout << "Created!\n\n";
    generalPrinter.printInventory(invPtr, 'P');
    invPtr->removeItem(2);
    generalPrinter.printInventory(invPtr, 'P');
    std::cout << GREEN << "\nTest complete; Terminating\n" << RESET;
    return 0;
}
