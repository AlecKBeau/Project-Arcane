#include "../header/item.h"
#include <stdexcept>
#include <iostream>

item::item() {
    this->itemName = "";
    this->description = "";
    this->usable = 0;
    this->equipable = 0;
}

void item::createItem(int itemID) {
    switch(itemID) {
        case 0 :    this->itemName = "Old letter"; // This will be a small lore/story note that will stay in the full build
                    this->description = "Placeholder: itemID #0"; // TODO: Add real description
                    this->usable = 0; // Other items wont reiterate 0, this is for code readability
                    this->equipable = 0; // Same as usable
                    break; // Don't "bleed-through" to next case
        default : throw std::invalid_argument("Error: this item does not exist!"); break;
    }
}

void item::printItem() {
    std::cout << this->itemName << ':' << "\n\n";
    std::cout << this->description << '.' << "\n\n";
    std::cout << "This item is ";
    if (!this->usable) std::cout << "not ";
    std::cout << "usable.\n\n";
    std::cout << "This item is ";
    if (!this->equipable) std::cout << "not ";
    std::cout << "equipable.\n";
}
