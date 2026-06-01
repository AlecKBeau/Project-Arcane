#include "../header/enemy.h"
using namespace std;

Enemy::Enemy(string playerType) {
    this->name = playerType;
}

string Enemy::getName() {
    return this->name;
}

string Enemy::getAbilityName() {
    return this->ability;
}

int Enemy::getAbilityDamage() {
    return this->abilityDamage;
}

int Enemy::getAttackDamage() {
    return this->attackDamage;
}

int Enemy::getDefense() {
    return this->defense;
}

bool Enemy::getRange() {
    return this->range;
}