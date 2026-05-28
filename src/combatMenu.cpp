#include "../header/combatMenu.h"

combatMenu::combatMenu(Player* aPlayer, Enemy* anEnemy) {
    this->player = aPlayer;
    this->enemy = anEnemy;
    this->thisCombat = new Combat(this->player, this->enemy);
    this->resetScreen();
}

combatMenu::~combatMenu() {
    delete this->thisCombat;
}

void combatMenu::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;
    std::cout << YELLOW << std::setw((w.ws_col - 4) / 2 + 4) << "Turn " << this->thisCombat->getTurn() << RESET << "\n\n";

    std::cout << GREEN << "Player: " << RESET << this->player->getName() << " Level " << this->player->getLevel();
    std::cout << RED << std::right << std::setw(w.ws_col - 24 - this->player->getName().length() - this->enemy->getName().length());
    std::cout << "Enemy: " << RESET << this->enemy->getName() << " Level " << this->enemy->getLevel() << std::endl;

    this->outputWeapons();
    this->outputHP();
}

void combatMenu::processCommand(char in) {

}

void combatMenu::outputWeapons() {
    weapon* aWeapon = this->player->getWeapon();
    int spacing = 0;
    if(aWeapon->getLow() >= 10) spacing++;
    if(aWeapon->getHigh() >= 10) spacing++;
    if(this->enemy->getAttackDamage() >= 10) spacing--;
    if(this->enemy->getAttackDamage() + 2 >= 10) spacing--;
    std::cout << GREEN << "Weapon: " << RESET << aWeapon->getName() << " (" << PURPLE << aWeapon->getLow();
    std::cout << '-' << aWeapon->getHigh() << RESET << ')';
    std::cout << RED << std::setw(w.ws_col - 17 - spacing - aWeapon->getName().length()) << "Damage: " << RESET;
    std::cout << PURPLE << this->enemy->getAttackDamage() << '-' << this->enemy->getAttackDamage() + 2 << RESET << std::endl;
}

void combatMenu::outputHP() {
    int HP = this->player->getHealth();
    int MaxHP = this->player->getMaxHealth();
    std::cout << GREEN;
    this->printer.printHP(HP, MaxHP);
    int extraSpacing = 0;
    if(HP >= 10) extraSpacing++;
    if(MaxHP >= 10) extraSpacing++;
    HP = this->enemy->getHealth();
    MaxHP = this->enemy->getMaxHealth();
    if(HP >= 10) extraSpacing--;
    if(MaxHP >= 10) extraSpacing--;
    std::cout << RED << std::setw(w.ws_col - 32 - extraSpacing);
    this->printer.printHP(HP, MaxHP);
    std::cout << std::endl;
}
