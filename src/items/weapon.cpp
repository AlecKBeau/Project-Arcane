#include "../../header/items/weapon.h"
#include <stdexcept>

weapon::weapon(int itemID) {
    switch(itemID) {
        case 1 :    this->setName("Rusty Shortsword"); // Warrior starter sword
                    this->setDesc("Just an old rusty shortsword");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(20);
                    this->ID = 1;
                    this->low_range = 2; // Randomized damage within these two values
                    this->high_range = 4;
                    this->type = "Sword";
                    break;
        case 2 :    this->setName("Flimsy Hunter's Bow"); // Archer starter bow
                    this->setDesc("Practically a stick and some twine");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(20);
                    this->ID = 2;
                    this->low_range = 1; // Damage against melee targets
                    this->high_range = 5; // Damage against ranged targets
                    this->type = "Bow";
                    break;
        case 3 :    this->setName("Broken Quarterstaff"); // Wizard starter staff
                    this->setDesc("Who knows where the other half went");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(20);
                    this->ID = 3;
                    this->low_range = 2; // Melee damage
                    this->high_range = 2; // Bonus to magic damage (spells have their own damage, this is merely extra)
                    this->type = "Staff";
                    break;
        case 4 :    this->setName("Chipped Dirk"); // Thief starter dagger
                    this->setDesc("It's still mostly sharp.\n*Bonus damage in stealth");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(20);
                    this->ID = 4;
                    this->low_range = 3; // Average damage - regular attack
                    this->high_range = 6; // Major damage - stealth attack
                    this->type = "Dagger";
                    break;
        case 5 :    this->setName("Polished Longsword");
                    this->setDesc("This is a proper knight's sword");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(45);
                    this->ID = 5;
                    this->low_range = 8; // Old weapon will be upgraded during the interim, hence the jump in power
                    this->high_range = 11;
                    this->type = "Sword";
                    break;
        case 6 :    this->setName("Sturdy Longbow");
                    this->setDesc("A solid stick with some strong string");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(45);
                    this->ID = 6;
                    this->low_range = 5;
                    this->high_range = 14;
                    this->type = "Bow";
                    break;
        case 7 :    this->setName("Imbued Ash Wood Staff");
                    this->setDesc("You can feel power coursing through this staff");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(45);
                    this->ID = 7;
                    this->low_range = 4; // Diminishing returns for staves
                    this->high_range = 8; // Magic outweighs melee
                    this->type = "Staff";
                    break;
        case 8 :    this->setName("Sharpened Stiletto");
                    this->setDesc("It feels like it could cut you just by looking at it.\n*Bonus damage in stealth");
                    this->setUsability(0);
                    this->setEquipability(1);
                    this->setValue(45);
                    this->ID = 8;
                    this->low_range = 8;
                    this->high_range = 16; // Incredibly powerful in stealth
                    this->type = "Dagger";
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

std::string weapon::getType() {
    return this->type;
}

int weapon::getLev() {
    return this->level;
}

void weapon::enhance() {
    if(this->type == "Sword" || this->type == "Staff") {
        this->low_range += 1;
        this->high_range += 2;
        this->level++;
    } else if(this->type == "Bow") {
        this->low_range += 1;
        this->high_range += 3;
        this->level++;
    } else { // A fifth type is physically impossible with current implementation
        this->low_range += 2;
        this->high_range += 3;
        this->level++;
    }
}
