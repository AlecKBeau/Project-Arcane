#include "../../header/characters/player.h"
using namespace std;

Player::Player(string playerType) {
    this->name = playerType;
}

Player::~Player() {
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

armor* Player::getArmor() {
    return this->myArmor;
}

void Player::setArmor(int slot) {
    armor* oldArmor = this->myArmor;
    this->myArmor = dynamic_cast<armor*>(this->myInventory->findSlot(slot));
    this->myInventory->removeItem(slot);
    this->myInventory->addItem(oldArmor);
}
void Player::setInventory(inventory inv) {
    *(this->myInventory) = inv;
}

void Player::takeDamage(int dmg) {
    this->modifyHealth(-(dmg - this->getArmor()->getDef()));
}
