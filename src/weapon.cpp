#include "../header/weapon.h"
#include <stdexcept>

weapon::weapon(int itemID) {
    switch(itemID) {
        case 1 :    this->setName("Rusty Shortsword"); // Warrior starter sword
                    this->setDesc("Just an old rusty shortsword");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->low_range = 1;
                    this->high_range = 3;
                    break;
        default : throw std::invalid_argument("Error: this item does not exist!"); break;
    }
}

int weapon::getLow() {
    return this->low_range;
}

int weapon::getHigh() {
    return this->high_range;
}
