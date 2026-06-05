#include "../../header/combat/combatPrint.h"
#include <iostream>

using namespace std;

#define RESET  "\033[0m"
#define RED    "\033[31m"
#define GREEN  "\033[32m"
#define YELLOW "\033[33m"
#define PURPLE "\033[35m"

combatPrint::combatPrint() {
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w);
}

void combatPrint::printAttack(string playerName, string enemyName, int damage) {
    int spacing = 0;
    if(damage >= 10) spacing++;
    cout << GREEN << "\033[" << ((w.ws_col - playerName.length() - 23 - spacing) / 2) << "G" << playerName << RESET;
    cout << " attacks " << RED << enemyName << RESET << " for " << YELLOW << damage << RESET << " damage!\n\n";
}

void combatPrint::printAbility(string playerName, string abilityName, int damage) {
    int spacing = 0;
    if(damage >= 10) spacing++;
    cout << PURPLE << "\033[" << ((w.ws_col - playerName.length() - abilityName.length() - 20 - spacing) / 2) << "G" << playerName;
    cout << " used " << abilityName << RESET << " for " << RED << damage << RESET << " damage!\n\n";
}

void combatPrint::printEnemyHP(string enemyName, int hp, int maxHP) {
    int spacing = 0;
    if(hp >= 10) spacing++;
    if(maxHP >= 10) spacing++;
    cout << "\033[" << ((w.ws_col - enemyName.length() - 8 - spacing) / 2) << "G" << enemyName << " HP: " << RED << hp;
    cout << '/' << maxHP << RESET << "\n\n";
}

void combatPrint::printHP(int HP, int MaxHP) { // HP output for both sides
    cout << "HP: " << RESET << '<' << RED;
    if(HP <= (1.0/8) * MaxHP) std::cout << "=       ";
    else if(HP <= (1.0/4) * MaxHP) cout << "==      ";
    else if(HP <= (3.0/8) * MaxHP) cout << "===     ";
    else if(HP <= (1.0/2) * MaxHP) cout << "====    ";
    else if(HP <= (5.0/8) * MaxHP) cout << "=====   ";
    else if(HP <= (3.0/4) * MaxHP) cout << "======  ";
    else if(HP < MaxHP) cout << "======= ";
    else cout << "========";
    cout << RESET << "> " << RESET << RED << HP << RESET << '/' << RED << MaxHP << RESET;
}

void combatPrint::printEnemyDefeated() {
    cout << GREEN << "\033[" << ((w.ws_col - 15) / 2) << "G" << "Enemy defeated!\n\n" << RESET;
}

void combatPrint::printXP(int gainedXP, int totalXP, int reqXP) {
    int spacing = 0;
    if(gainedXP >= 10) spacing++;
    cout << YELLOW << "\033[" << ((w.ws_col - 12 - spacing) / 2) << "G" << "Gained " << gainedXP << " XP!\n\n";
    spacing = 0;
    if(totalXP >= 10) {
        spacing++;
        if(totalXP >= 100) {
            spacing++;
            if(totalXP >= 1000) spacing++;
        }
    }
    if(reqXP >= 10) {
        spacing++;
        if(reqXP >= 100) {
            spacing++;
            if(reqXP >= 1000) spacing++;
        }
    }
    cout << "\033[" << ((w.ws_col - 13 - spacing) / 2) << "G" << "Total XP: " << totalXP << '/' << reqXP << RESET << std::endl << std::endl;
}

void combatPrint::printGold(int gainedGold, int totalGold) {
    int spacing = 0;
    if(gainedGold >= 10) spacing++;
    cout << YELLOW << "\033[" << ((w.ws_col - 14 - spacing) / 2) << "G" << "Gained " << gainedGold << " Gold!\n\n";
    spacing = 0;
    if(totalGold >= 10) {
        spacing++;
        if(totalGold >= 100) {
            spacing++;
        }
    }
    cout << "\033[" << ((w.ws_col - 13 - spacing) / 2) << "G" << "Total Gold: " << totalGold << RESET << std::endl;
}

void combatPrint::printFleeSuccess() {
    cout << GREEN << "\033[" << ((w.ws_col - 18) / 2) << "G" << "Escape successful!\n" << RESET;
}

void combatPrint::printFleeFail() {
    cout << RED << "\033[" << ((w.ws_col - 14) / 2) << "G" << "Escape failed!\n" << RESET;
}

void combatPrint::printDeath() {
    cout << RED << "\033[" << ((w.ws_col - 8) / 2) << "G" << "YOU DIED\n" << RESET;
}

void combatPrint::printLevelUp() {
    cout << YELLOW << "\033[" << ((w.ws_col - 9) / 2) << "G" << "Level Up!\n\n" << RESET;
}

void combatPrint::printDryadHealing(string enemyName, int addedHealth) {
    cout << RED << "\033[" << ((w.ws_col - enemyName.length() - 31) / 2) << "G" << enemyName 
    << " healed themself! Gained " << addedHealth << " HP!\n" << RESET;
}

void combatPrint::printNecromancerHealing(string enemyName, int stolenHealth) {
    cout << RED << "\033[" << ((w.ws_col - enemyName.length() - 26) / 2) << "G" << enemyName 
    << " stole " << stolenHealth << " health from you!\n" << RESET;
}
