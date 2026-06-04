#include "../../header/menus/combatMenu.h"
#include "../../header/characters/wolf.h"
#include "../../header/characters/fairy.h"
#include "../../header/characters/falcon.h"
#include "../../header/characters/blackcat.h"


combatMenu::combatMenu(Player* aPlayer, Enemy* anEnemy, Companion* aCompanion) {
    this->player = aPlayer;
    this->enemy = anEnemy;
    this->companion = aCompanion;

    this->thisCombat = new Combat(this->player, this->enemy, this->companion);
    this->softReset();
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
    std::cout << "\n\n";
    
    std::cout << "\033[" << ((w.ws_col - 9) / 2) << "G" << "1. Attack" << "\n\n";
    std::cout << "\033[" << ((w.ws_col - 14) / 2) << "G" << "2. Use Ability" << "\n\n";
    std::cout << "\033[" << ((w.ws_col - 11) / 2) << "G" << "3. Use Item" << "\n\n";
    std::cout << "\033[" << ((w.ws_col - 7) / 2) << "G" << "4. Flee" << "\n\n";
    std::cout << "\033[" << ((w.ws_col - 13) / 2) << "G" << "Your Choice: ";
}

void combatMenu::processCommand(char in) {
    if(in == '1') {
        std::cout << '\r' << ERASE << BLUE << "\033[" << ((w.ws_col - 7) / 2) << "G" << "Attack!" << RESET << "\n\n";
        this->combatBuffer();
        this->thisCombat->attack();
        if(dynamic_cast<Archer*>(this->player) && this->player->getStat() >= 5) this->thisCombat->attack();
        if(dynamic_cast<Archer*>(this->player) && this->player->getStat() >= 10) this->thisCombat->attack();
        if(this->enemy->getHealth() == 0) this->valid = 1;
        else this->thisCombat->enemyTurn();
    } else if(in == '2') {
        if(this->player->getCooldown() != 0) {
            std::cout << '\r' << ERASE << RED << "\033[" << ((w.ws_col - 34) / 2) << "G" << "Ability On Cooldown: ";
            std::cout << this->player->getCooldown() << " Turn(s) Left\n" << RESET;
        } else {
            std::cout << '\r' << ERASE << BLUE << "\033[" << ((w.ws_col - 8) / 2) << "G" << "Ability!" << RESET << "\n\n";
            this->combatBuffer();
            this->thisCombat->useSpecialAbility();
            if(this->enemy->getHealth() == 0) this->valid = 1;
            else if(dynamic_cast<Thief*>(this->player)) {
                this->thisCombat->skipTurn(); // Skips the enemy turn
            } else this->thisCombat->enemyTurn();
        }
    } else if(in == '3' || in == 'i' || in == 'I') {
        std::cout << '\r' << ERASE << BLUE << "\033[" << ((w.ws_col - 17) / 2) << "G" << "Opening Inventory" << RESET << "\n\n";
        this->combatBuffer();
        this->input = '3';
    } else if(in == '4') {
        std::cout << '\r' << ERASE << BLUE << "\033[" << ((w.ws_col - 14) / 2) << "G" << "Trying to Flee" << RESET << "\n\n";
        this->combatBuffer();
        bool flee = this->thisCombat->flee();
        if(flee) this->valid = 1;
        else this->thisCombat->enemyTurn();
    }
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

        for (unsigned i = 1; i <= 7; i++) { // Draw both vertical walls per row
            int currentRow = startRow + i;
            std::cout << "\033[" << currentRow << ";" << startCol << "H" << UPRIGHT; // left
            std::cout << "\033[" << currentRow << ";" << (startCol + 41) << "H" << UPRIGHT; // right
        }

        // Draw bottom row
        int bottomRow = startRow + 8;
        std::cout << "\033[" << bottomRow << ";" << startCol << "H" << BOTLEFT;
        for (unsigned i = 0; i < 40; i++) std::cout << SIDE;
        std::cout << BOTRIGHT;
    }
    std::cout << RESET;
    std::cout << "\033[4;21H";
}

void combatMenu::outputEquips() {
    weapon* aWeapon = this->player->getWeapon();
    std::cout << GREEN << "\033[21G" << "Weapon: " << RESET << aWeapon->getName() << " (" << PURPLE;
    if(dynamic_cast<Warrior*>(player)) std::cout << aWeapon->getLow() + player->getStat();
    else std::cout << aWeapon->getLow();
    std::cout << '-';
    if(dynamic_cast<Warrior*>(player)) std::cout << aWeapon->getHigh() + player->getStat();
    else std::cout << aWeapon->getHigh();
    std::cout << RESET << ')';
    std::cout << RED << "\033[" << w.ws_col - 59 << "G" << "Damage: " << RESET;
    std::cout << PURPLE << this->enemy->getAttackDamage() << RESET << "\n\n";

    armor* anArmor = this->player->getArmor();
    std::cout << GREEN << "\033[21G" << "Armor: " << RESET << anArmor->getName() << " (" << PURPLE << anArmor->getDef();
    std::cout << RESET << ')';
    std::cout << RED << "\033[" << w.ws_col - 59 << "G" << "Defense: " << RESET;
    std::cout << PURPLE << this->enemy->getDefense() << RESET << "\n\n";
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

void combatMenu::combatBuffer() {
    std::this_thread::sleep_for(std::chrono::milliseconds(1000));
}
