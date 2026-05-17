#include "../header/itemPrinter.h"
#include "../header/itemList.h"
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
    std::cout << "\nTest complete; Terminating\n";
    return 0;
}