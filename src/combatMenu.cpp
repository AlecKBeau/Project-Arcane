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

    this->outputBoxes();

    std::cout << GREEN << "\033[21G" << "Player: " << RESET << this->player->getName() << " Level " << this->player->getLevel();
    std::cout << RED << std::right << "\033[" << w.ws_col - 59 << "G"; // Move cursor 30 from the right of the screen
    std::cout << "Enemy: " << RESET << this->enemy->getName() << " Level " << this->enemy->getLevel() << "\n\n";

    this->outputEquips();
    this->outputHP();
    std::cout << "\n\n\n\n";
}

void combatMenu::processCommand(char in) {

}

void combatMenu::outputBoxes() {
    int startRow = 3; 
    for (unsigned j = 0; j < 2; j++) {
    // Question mark operator acts as if/else (if(j==0) start = 20, else start = w.ws_col - 50)
    int startCol = (j == 0) ? 20 : (w.ws_col - 60); 
    std::cout << (j == 0 ? GREEN : RED);
    // Draw top row
    std::cout << "\033[" << startRow << ";" << startCol << "H" << TOPLEFT;
    for (unsigned i = 0; i < 40; i++) std::cout << SIDE;
    std::cout << TOPRIGHT;

    for (unsigned i = 1; i <= 10; i++) { // Draw both vertical walls per row
        int currentRow = startRow + i;
        std::cout << "\033[" << currentRow << ";" << startCol << "H" << UPRIGHT; // left
        std::cout << "\033[" << currentRow << ";" << (startCol + 41) << "H" << UPRIGHT; // right
    }

    // Draw bottom row
    int bottomRow = startRow + 11;
    std::cout << "\033[" << bottomRow << ";" << startCol << "H" << BOTLEFT;
    for (unsigned i = 0; i < 40; i++) std::cout << SIDE;
    std::cout << BOTRIGHT;
    }
    std::cout << RESET;
    std::cout << "\033[4;21H";
}

void combatMenu::outputEquips() {
    weapon* aWeapon = this->player->getWeapon();
    std::cout << GREEN << "\033[21G" << "Weapon: " << RESET << aWeapon->getName() << " (" << PURPLE << aWeapon->getLow();
    std::cout << '-' << aWeapon->getHigh() << RESET << ')';
    std::cout << RED << "\033[" << w.ws_col - 59 << "G" << "Damage: " << RESET;
    std::cout << PURPLE << this->enemy->getAttackDamage() << '-' << this->enemy->getAttackDamage() + 2 << RESET << "\n\n";

    armor* anArmor = this->player->getArmor();
    std::cout << GREEN << "\033[21G" << "Armor: " << RESET << anArmor->getName() << " (" << PURPLE << anArmor->getDef();
    std::cout << RESET << ')';
    std::cout << RED << "\033[" << w.ws_col - 59 << "G" << "Defense: " << RESET;
    std::cout << PURPLE << this->enemy->getDefense() << '-' << this->enemy->getDefense() + 2 << RESET << "\n\n";
}

void combatMenu::outputHP() {
    int HP = this->player->getHealth();
    int MaxHP = this->player->getMaxHealth();
    std::cout << GREEN << "\033[21G";
    this->printer.printHP(HP, MaxHP);
    HP = this->enemy->getHealth();
    MaxHP = this->enemy->getMaxHealth();
    std::cout << RED << "\033[" << w.ws_col - 59 << "G";
    this->printer.printHP(HP, MaxHP);
    std::cout << std::endl;
}
