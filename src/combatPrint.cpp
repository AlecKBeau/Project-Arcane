#include "../header/combatPrint.h"
#include <iostream>

using namespace std;

#define RESET  "\033[0m"
#define RED    "\033[31m"
#define GREEN  "\033[32m"
#define YELLOW "\033[33m"
#define PURPLE "\033[35m"

void combatPrint::printAttack(string playerName, string enemyName, int damage) {

    std::cout << GREEN << playerName 
    << RESET << " attacks " << RED 
    << enemyName << RESET << " for " 
    << YELLOW << damage << RESET << " damage!\n";
}
void combatPrint::printAbility(string playerName, string abilityName, int damage) {

    std::cout << PURPLE << playerName << 
    " used " << abilityName << RESET <<
    " for " << RED << damage << RESET << " damage!\n";
}
void combatPrint::printEnemyHP(string enemyName, int hp) {

    std::cout << enemyName << " HP: " << RED 
    << hp << RESET << std::endl;
}

void combatPrint::printHP(int HP, int MaxHP) { // HP output for both sides
    std::cout << "HP: " << RESET << '<' << RED;
    if(HP <= (1.0/8) * MaxHP) std::cout << "=       ";
    else if(HP <= (1.0/4) * MaxHP) std::cout << "==      ";
    else if(HP <= (3.0/8) * MaxHP) std::cout << "===     ";
    else if(HP <= (1.0/2) * MaxHP) std::cout << "====    ";
    else if(HP <= (5.0/8) * MaxHP) std::cout << "=====   ";
    else if(HP <= (3.0/4) * MaxHP) std::cout << "======  ";
    else if(HP < MaxHP) std::cout << "======= ";
    else std::cout << "========";
    std::cout << RESET << "> " << RESET << RED << HP << RESET << '/' << RED << MaxHP << RESET;
}

void combatPrint::printEnemyDefeated() {
    std::cout << GREEN << "Enemy defeated!\n" << RESET;
}
void combatPrint::printXP(int gainedXP, int totalXP) {
    std::cout << YELLOW << "Gained " << gainedXP << "XP!\n"
    << "Total XP: " << totalXP << RESET << std::endl;
}
void combatPrint::printFleeSuccess() {
    std::cout << GREEN << "Escape successful!\n" << RESET;
}
void combatPrint::printFleeFail() {
    std::cout << RED << "Escape failed!\n" << RESET;
}