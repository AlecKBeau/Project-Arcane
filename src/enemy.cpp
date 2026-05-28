#include "../header/enemy.h"
using namespace std;

Enemy::Enemy(string playerType) {
    this->name = playerType;
    this->attackDamage = 4;
    this->defense = 2;
}

string Enemy::getName() {
    return this->name;
}

int Enemy::getAttackDamage() {
    return this->attackDamage;
}

int Enemy::getDefense() {
    return this->defense;
}
