#include "../header/itemPrinter.h"
#include "../header/inventory.h"
#include <iostream>

#define RESET   "\033[0m"
#define GREEN   "\033[32m"
#define CLEAR   "\033[2J"
#define CLRSCRL "\033[3J"

int main() {
    std::cout << CLEAR  << CLRSCRL << "Creating item list\n...\n";
    itemList testList;
    itemPrinter generalPrinter;
    std::cout << "Created!\n\n";
    for(unsigned i = 0; i < GAME_ITEMS; i++) {
        generalPrinter.printItem(testList.findItem(i));
        std::cout << "---------------------------------------------\n";
    }
    std::cout << GREEN << "\nTest complete; Starting next test\n" << RESET;

    std::cout << "\nCreating player inventory\n...\n";
    inventory playerInventory;
    inventory* invPtr = &playerInventory;
    invPtr->addItem(0);
    invPtr->addItem(5);
    invPtr->addItem(12);
    invPtr->addItem(16);
    invPtr->addItem(16);
    invPtr->addItem(16);
    invPtr->addGold(1200); // Arbitrary number greater than 999 to test limit
    std::cout << "Created!\n\n";
    generalPrinter.printInventory(invPtr, 'P');
    invPtr->removeItem(3);
    invPtr->removeGold(199);
    dynamic_cast<weapon*>(invPtr->findItem(1))->enhance();
    generalPrinter.printInventory(invPtr, 'P');
    invPtr->removeItem(3);
    invPtr->removeGold(364);
    dynamic_cast<weapon*>(invPtr->findItem(1))->enhance();
    generalPrinter.printInventory(invPtr, 'P');
    std::cout << GREEN << "\nTest complete; Terminating\n" << RESET;
    return 0;
}
