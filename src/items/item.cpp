#include "../../header/items/item.h"
#include <stdexcept>


item::item() {
    this->itemName = "";
    this->description = "";
    this->usable = 0;
    this->equipable = 0;
    this->value = 0;
    this->ID = -1;
}

item::item(int itemID) {
    switch(itemID) {
        case 0 :    this->itemName = "Old Letter"; // This will be a small lore/story note that will stay in the full build
                    this->description = "\"The forest is getting dangerous. We need help\"";
                    this->usable = 0;
                    this->equipable = 0;
                    this->value = 5;
                    this->ID = 0;
                    break; // Don't "bleed-through" to next case
        default : throw std::invalid_argument("Error: this item does not exist!"); break;
    }
}

std::string item::getName() {
    return this->itemName;
}

std::string item::getDesc() {
    return this->description;
}

bool item::getUsability() {
    return this->usable;
}

bool item::getEquipability() {
    return this->equipable;
}

int item::getValue() {
    return this->value;
}

int item::getID() {
    return this->ID;
}

int item::getLev() {
    return this->level;
}

void item::setName(std::string name) {
    this->itemName = name;
}

void item::setDesc(std::string desc) {
    this->description = desc;
}

void item::setUsability(bool use) {
    this->usable = use;
}

void item::setEquipability(bool equip) {
    this->equipable = equip;
}

void item::setValue(int val) {
    this->value = val;
}
