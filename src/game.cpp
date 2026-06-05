#include "../header/game.h"
#include "../header/characters/wolf.h"
#include "../header/characters/falcon.h"
#include "../header/characters/fairy.h"
#include "../header/characters/blackcat.h"

const std::string folderName = "saveGame";
const std::string fileName = "savegame.json";

game::game() {
    this->game_state = "main";
    this->userIn = 0;
}

bool game::run() {
    if(this->game_state == "quit") {
        delete PC;
        delete enemy;
        return 0;
    } else {
        if(this->game_state == "main") {
            this->runMainMenu();
        } else if(this->game_state == "continue") {
            this->runContinue();
        } else if(this->game_state == "new") {
            this->runNew();
        } else if(this->game_state == "options") {
            this->runOptions();
        } else if(this->game_state == "combat") {
            this->runCombat();
        }
        return 1;
    }
}

void game::changeState(std::string nextState) {
    this->game_state = nextState;
}

void game::bufferTimeMs(int time) {
    std::this_thread::sleep_for(std::chrono::milliseconds(time));
}

void game::saveGame(const std::string folder, const std::string fileName) {
    std::filesystem::create_directories(folder); // If file is in a read-only directory it'll crash
    std::filesystem::path savePath = std::filesystem::path(folder) / fileName;

    nlohmann::json saveJson;
    if(PC->getHealth() > 0) {
        // Save Player
        saveJson["player_name"] = PC->getName();
        saveJson["player_level"] = PC->getLevel();
        saveJson["health"] = PC->getHealth();
        saveJson["max_HP"] = PC->getMaxHealth();
        saveJson["XP"] = PC->getXP();
        saveJson["level_Up_XP"] = PC->getReqXP();
        saveJson["weapon"] = *(PC->getWeapon());
        saveJson["armor"] = *(PC->getArmor());
        if(PC->getInventory() != nullptr) saveJson["inventory"] = *(PC->getInventory());
        else saveJson["inventory"] = nullptr;

        // Save Combat
        if(enemy != nullptr) {
            saveJson["in_combat"] = true;
            saveJson["enemy_name"] = enemy->getName();
            saveJson["enemy_health"] = enemy->getHealth();
        } else saveJson["in_combat"] = false;
    } else {
        delete PC;
        PC = nullptr;
        delete enemy;
        enemy = nullptr;
    }

    std::ofstream file(savePath);
    if(file.is_open()) {
        file << saveJson.dump(4);
    }
}

bool game::loadGame(const std::string folder, const std::string fileName) { // Will modify the PC pointer
    std::filesystem::path savePath = std::filesystem::path(folder) / fileName;

    std::ifstream file(savePath);
    if(!file.is_open()) {
        // throw error
    }

    nlohmann::json saveJson;
    file >> saveJson;

    if(!saveJson.empty()) {
        // Load Player
        delete PC;
        PC = nullptr;
        std::string name = saveJson.value("player_name", "");
        if(name == "Archer") PC = new Archer;
        else if(name == "Warrior") PC = new Warrior;
        else if (name == "Wizard") PC = new Wizard;
        else PC = new Thief;
        PC->setLevel(saveJson.value("player_level", 1));
        PC->setMaxHealth(saveJson.value("max_HP", 10));
        PC->setHealth(saveJson.value("health", 1));
        PC->modifyXP(-(PC->getXP()));
        PC->modifyXP(saveJson.value("XP", 0));
        PC->modifyReqXP(saveJson.value("level_Up_XP", 50));
        saveJson.at("weapon").get_to(*(PC->getWeapon()));
        saveJson.at("armor").get_to(*(PC->getArmor()));
        inventory* invEmpty = PC->getInventory();
        for(unsigned i = invEmpty->getStatus(); i > 0; i--) invEmpty->removeItem(i - 1);
        saveJson.at("inventory").get_to(*(PC->getInventory()));

        // Load Combat
        delete enemy;
        enemy = nullptr;
        if(saveJson.value("in_combat", false) != false) {
            enemy = new Enemy(saveJson.value("enemy_name", "Goblin"));
            enemy->setHealth(saveJson.value("enemy_health", enemy->getMaxHealth()));
        }
        return true;
    } else {
        return false;
    }
}

void game::runMainMenu() {
    mainMenu main_menu;
    do {
        this->userIn = main_menu.getInput();
    } while(!main_menu.getValidity());

    if(this->userIn == '1') this->changeState("continue");
    else if(this->userIn == '2') this->changeState("new");
    else if(this->userIn == '3') this->changeState("options");
    else if(this->userIn == '4') this->changeState("quit");
    this->bufferTimeMs(1000); // Keep output for 1 second before changing screen
}

void game::runOptions() {
    options settings;
    do {
        this->userIn = settings.getInput();
    } while(!settings.getValidity());

    this->changeState("main");
    this->bufferTimeMs(1500);
}

void game::runContinue() {
    bool loaded = loadGame(folderName, fileName);
    loadFile loadGame;
    if(loaded) {
        loadGame.loadChar(PC);
        loadGame.outputMenu();
        do {
            this->userIn = loadGame.getInput();
        } while(!loadGame.getValidity());
        this->changeState("combat");
    } else {
        loadGame.noFile();
        this->bufferTimeMs(1500);
        this->changeState("main");
    }
}

void game::runNew() {
    newFile new_game;
    std::string playerChoice;
    do {
        this->userIn = new_game.getInput();
    } while(!new_game.getValidity());

    if(this->userIn == '5') this->changeState("main");
    else {
        if(new_game.getClass() == "Archer") {
            PC = new Archer;
            PC->setCompanion(new Falcon());
        } 
        else if(new_game.getClass() == "Warrior"){
            PC = new Warrior;
            PC->setCompanion(new Wolf());
        } 
        else if(new_game.getClass() == "Wizard"){
            PC = new Wizard;
            PC->setCompanion(new Fairy());
        } 
        else if(new_game.getClass() == "Thief"){
            PC = new Thief;
            PC->setCompanion(new BlackCat());
        } 
        this->saveGame(folderName, fileName);
        this->changeState("combat");
    }
    this->bufferTimeMs(1500);
}

void game::runCombat() {
    if(enemy == nullptr) enemy = new Bandit;
    companion = PC->getCompanion();
    combatMenu thisCombat(PC, enemy, companion);
    do {
        thisCombat.outputMenu();
        this->userIn = thisCombat.getInput();
        if(this->userIn == 27) this->runPause();
        else if(this->userIn == '3') this->runInventory();
        else this->bufferTimeMs(3000);
    } while(!(thisCombat.getValidity() || PC->getHealth() == 0 || this->game_state == "quit" || this->game_state == "continue"));
    delete enemy;
    enemy = nullptr;
    if(PC->getHealth() == 0) {
        this->changeState("main");
    } //else if(enemy->getHealth() == 0) this->changeState("quit"); // Change later
    // If the player died, the save will be emptied out, otherwise it'll be saved
    if(this->game_state != "quit" && this->game_state != "continue") {
        this->saveGame(folderName, fileName);
        this->bufferTimeMs(7000);
    }
    if(this->game_state == "continue") this->runContinue();
}

void game::runPause() {
    pauseMenu paused;
    do {
        this->userIn = paused.getInput();
        if(this->userIn == '4') {
            this->runOptions();
            paused.outputMenu();
        }
    } while(!paused.getValidity());
    if(this->userIn != '1') { // Leave menu otherwise
        if(this->userIn == '2') {
            this->saveGame(folderName, fileName);
        } else if(this->userIn == '3') {
            this->changeState("continue");
        } else {
            this->saveGame(folderName, fileName);
            this->changeState("quit");
        }
    }
}

void game::runInventory() {
    inventoryMenu invMen(PC);
    do {
        this->userIn = invMen.getInput();
    } while(!invMen.getValidity());
    if(this->userIn != 27) this->bufferTimeMs(3000);
}
