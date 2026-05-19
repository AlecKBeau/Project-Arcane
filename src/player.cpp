#include "../header/player.h"
using namespace std;

Player::Player(string playerType) {
    this->name = playerType;
}

string Player::getName() {
    return name;
}

int Player::getCurrentGold() {
    return currentGold;
}