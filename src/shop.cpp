#include "../header/shop.h"
#include "../header/itemPrinter.h"

shop::shop(){
    shopK = new Shopkeeper();
}

shop::~shop(){
    delete shopK;
    shopK = nullptr;
}

void shop::insideShop(){

    cout << "Welcome to Cire's point and gold reduction shop!" << endl; 
    cout << "Are you 1. selling or 2. buying today?" << endl;

    int input;
    while (!(cin >> input) || input != 1 || input != 2) {
        cout << "Please pick a valid number between 1 & 2." << endl;;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    cin.clear();
    // Selling mechanisim

    cout << "Please choose which kind of item are you intrested in buying." << endl;
    cout << "1. weapons, 2. armors, 3. consumables." << endl;

    while (!(cin >> input) || (input < 1 || input > 3)) {
        cout << "Please pick a valid number between 1 & 3." << endl;;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    // Print item list chosen and prices, and sell or buy
    // Exit and return functionality
}