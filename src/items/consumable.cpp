#include "../../header/items/consumable.h"
#include <stdexcept>

consumable::consumable(int itemID) {
    switch(itemID) {
        case 15 :   this->setName("Minor Health Potion"); // Basic potion of healing
                    this->setDesc("A simple brew that will relieve you of minor injuries");
                    this->setUsability(1);
                    this->setEquipability(0);
                    this->setValue(5);
                    this->ID = 15;
                    this->action = "Heals";
                    this->stat = "HP";
                    this->amount = 5;
                    break;
        case 16 :   this->setName("Health Potion"); // Standard potion of healing
                    this->setDesc("A delicate brew that will relieve you of injuries");
                    this->setUsability(1);
                    this->setEquipability(0);
                    this->setValue(12);
                    this->ID = 16;
                    this->action = "Heals";
                    this->stat = "HP";
                    this->amount = 10;
                    break;
        case 17 :   this->setName("Stat Gem"); // Increases the player's stat when consumed
                    this->setDesc("A round gem full of power");
                    this->setUsability(1);
                    this->setEquipability(0);
                    this->setValue(15);
                    this->ID = 17;
                    this->action = "Increases";
                    this->stat = "Unique Class Stat";
                    this->amount = 1;
                    break;
        default : throw std::invalid_argument("Error: this item does not exist!"); break;
    }
}

std::string consumable::getAction() {
    return this->action;
}

std::string consumable::getStat() {
    return this->stat;
}

int consumable::getAmount() {
    return this->amount;
}
