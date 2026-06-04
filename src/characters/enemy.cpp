#include "../../header/characters/enemy.h"
using namespace std;

Enemy::Enemy(string playerType) {
    this->name = playerType;
    this->chance = 80;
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

void Enemy::takeDamage(int dmg) {
    this->modifyHealth(-(dmg - this->defense));
}

int Enemy::getChance() {
    return this->chance;
}
void Enemy::setDefense(int value) {
    this->defense = value;
}