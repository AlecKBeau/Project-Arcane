#include "../header/armor.h"
#include <stdexcept>

armor::armor(int itemID) {
    switch(itemID) {
        case 2 :    this->setName("Broken Chainmail"); // Warrior starter armor
                    this->setDesc("An old chainmail plate, worn out almost beyond use");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->defense = 3; // Depends on max HP range
                    break;
        default : throw std::invalid_argument("Error: this item does not exist!"); break;
    }
}

int armor::getDef() {
    return this->defense;
}
