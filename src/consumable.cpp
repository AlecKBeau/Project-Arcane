#include "../header/consumable.h"
#include <stdexcept>

consumable::consumable(int itemID) {
    switch(itemID) {
        case 3 :    this->setName("Minor Health Potion"); // Basic potion of healing
                    this->setDesc("A simple brew that will relieve you of minor injuries");
                    this->setUsability(1);
                    this->setEquipability(0);
                    this->action = "Heals";
                    this->stat = "HP";
                    this->amount = 5;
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
