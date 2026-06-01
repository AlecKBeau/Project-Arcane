#include "../../header/characters/enemy.h"
using namespace std;

Enemy::Enemy(string playerType) {
    this->name = playerType;
    this->ability = "Critical Attack!";
    this->attackDamage = 4;
    this->defense = 1;
    this->abilityDmg = 7;
    this->chance = 70;
    this->setMaxHealth(10);
    this->setHealth(10);
    this->modifyXP(10);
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

string Enemy::getAbility() {
    return this->ability;
}

void Enemy::takeDamage(int dmg) {
    this->modifyHealth(-(dmg - this->defense));
}

int Enemy::getAbilityDmg() {
    return this->abilityDmg;
}

int Enemy::getChance() {
    return this->chance;
}
