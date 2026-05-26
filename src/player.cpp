#include "../header/player.h"
using namespace std;

Player::Player(string playerType) {
    this->name = playerType;
}

string Player::getName() {
    return this->name;
}

int Player::getCurrentGold() {
    return this->currentGold;
}

inventory* Player::getInventory() {
    return this->myInventory;
}

void Player::setInventory(inventory inv) {
    *(this->myInventory) = inv;
}
