#include "../../header/characters/player.h"
using namespace std;

Player::Player(string playerType) {
    this->name = playerType;
    this->cooldown = 2;
    this->companion = nullptr;
    this->myInventory->addItem(0);
    this->myInventory->addItem(15);
    this->myInventory->addItem(15);
    this->myInventory->addGold(20);
}

Player::~Player() {
    delete this->companion;
    delete this->myInventory;
    delete this->myWeapon;
    delete this->myArmor;

}

string Player::getName() {
    return this->name;
}

int Player::getCurrentGold() {
    return this->myInventory->getGold();
}

inventory* Player::getInventory() {
    return this->myInventory;
}

weapon* Player::getWeapon() {
    return this->myWeapon;
}

void Player::setWeapon(int slot) {
    weapon* oldWeapon = this->myWeapon;
    this->myWeapon = dynamic_cast<weapon*>(this->myInventory->findSlot(slot));
    this->myInventory->removeItem(slot);
    this->myInventory->addItem(oldWeapon);
}

bool Player::equipWeapon(int slot) {
    if(this->name == "Archer" && dynamic_cast<weapon*>(this->myInventory->findSlot(slot))->getType() == "Bow") {
        this->setWeapon(slot);
        return 1;
    } else if(this->name == "Thief" && dynamic_cast<weapon*>(this->myInventory->findSlot(slot))->getType() == "Dagger") {
        this->setWeapon(slot);
        return 1;
    } else if(this->name == "Warrior" && dynamic_cast<weapon*>(this->myInventory->findSlot(slot))->getType() == "Sword") {
        this->setWeapon(slot);
        return 1;
    } else if(this->name == "Wizard" && dynamic_cast<weapon*>(this->myInventory->findSlot(slot))->getType() == "Staff") {
        this->setWeapon(slot);
        return 1;
    } else {
        return 0;
    }
}

armor* Player::getArmor() {
    return this->myArmor;
}

void Player::setArmor(int slot) {
    armor* oldArmor = this->myArmor;
    this->myArmor = dynamic_cast<armor*>(this->myInventory->findSlot(slot));
    this->myInventory->removeItem(slot);
    this->myInventory->addItem(oldArmor);
}

bool Player::equipArmor(int slot) {
    if(this->name == "Archer" && dynamic_cast<armor*>(this->myInventory->findSlot(slot))->getType() == "Medium") {
        this->setArmor(slot);
        return 1;
    } else if(this->name == "Thief" && dynamic_cast<armor*>(this->myInventory->findSlot(slot))->getType() == "Medium") {
        this->setArmor(slot);
        return 1;
    } else if(this->name == "Warrior" && dynamic_cast<armor*>(this->myInventory->findSlot(slot))->getType() == "Heavy") {
        this->setArmor(slot);
        return 1;
    } else if(this->name == "Wizard" && dynamic_cast<armor*>(this->myInventory->findSlot(slot))->getType() == "Light") {
        this->setArmor(slot);
        return 1;
    } else {
        return 0;
    }
}

void Player::setInventory(inventory inv) {
    *(this->myInventory) = inv;
}

void Player::useItem(int slot) {
    consumable* use = dynamic_cast<consumable*>(this->myInventory->findSlot(slot));
    if(use->getAction() == "Heals") { // Technically the only option at time of writing
        this->modifyHealth(use->getAmount());
        this->myInventory->removeItem(slot);
    }
}

void Player::takeDamage(int dmg) {
    this->modifyHealth(-(dmg - this->getArmor()->getDef()));
}

void Player::reduceCooldown() {
    if(cooldown > 0) cooldown--;
}

void Player::resetCooldown() {
    this->cooldown = 3; // One extra because one ticks down immediately
}

int Player::getCooldown() {
    return this->cooldown;
}
Companion* Player::getCompanion() {
    return this->companion;
}
void Player::setCompanion(Companion* c) {
    this->companion = c;
}