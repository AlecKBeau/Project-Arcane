#include "../../header/items/armor.h"
#include <stdexcept>

armor::armor(int itemID) {
    switch(itemID) {
        case 9 :    this->setName("Broken Chainmail"); // Warrior starter armor
                    this->setDesc("An old chainmail plate, worn out almost beyond use");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(20);
                    this->ID = 9;
                    this->defense = 3; // Depends on max HP range
                    this->type = "Heavy";
                    break;
        case 10 :   this->setName("Light Leather Tunic"); // Archer and Thief starter armor
                    this->setDesc("Basic leather clothing, thick enough for now");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(20);
                    this->ID = 10;
                    this->defense = 2;
                    this->type = "Medium";
                    break;
        case 11 :   this->setName("Simple Robe"); // Wizard starter armor
                    this->setDesc("Common cloth robe. What it lacks in defense, it makes up for in style");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(20);
                    this->ID = 11;
                    this->defense = 1;
                    this->type = "Light";
                    break;
        case 12 :   this->setName("Iron Platemail");
                    this->setDesc("A heavy piece of metal that is sure to protect the wearer");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(35);
                    this->ID = 12;
                    this->defense = 7;
                    this->type = "Heavy";
                    break;
        case 13 :   this->setName("Padded Hide Armor");
                    this->setDesc("The thick hide should protect from some decent blows");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(35);
                    this->ID = 13;
                    this->defense = 5;
                    this->type = "Medium";
                    break;
        case 14 :   this->setName("Threaded Robe");
                    this->setDesc("This robe is made of luxurious threads, entwined with magic");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(35);
                    this->ID = 14;
                    this->defense = 3;
                    this->type = "Light";
                    break;
        default : throw std::invalid_argument("Error: this item does not exist!"); break;
    }
}

int armor::getDef() {
    return this->defense;
}

std::string armor::getType() {
    return this->type;
}

int armor::getLev() {
    return this->level;
}

void armor::enhance() {
    defense++;
    level++;
}
