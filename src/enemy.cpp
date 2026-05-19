#include "../header/enemy.h"
using namespace std;

Enemy::Enemy(string playerType) {
    this->name = playerType;
}

string Enemy::getName() {
    return name;
}

int Enemy::getAttackDamage() {
    return attackDamage;
}