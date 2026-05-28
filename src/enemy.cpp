#include "../header/enemy.h"
using namespace std;

Enemy::Enemy(string playerType) {
    this->name = playerType;
    this->attackDamage = 4;
}

string Enemy::getName() {
    return this->name;
}

int Enemy::getAttackDamage() {
    return this->attackDamage;
}