#include "../header/itemPrinter.h"
#include "../header/inventory.h"
#include <iostream>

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
    std::cout << "\nTest complete; Starting next test\n";

    std::cout << "\nCreating player inventory\n...\n";
    inventory playerInventory;
    inventory* invPtr = &playerInventory;
    invPtr->addItem(1);
    invPtr->addItem(2);
    invPtr->addItem(3);
    invPtr->addItem(3);
    std::cout << "Created!\n\n";
    generalPrinter.printInventory(invPtr);
    std::cout << "\nTest complete; Terminating\n";
    return 0;
}