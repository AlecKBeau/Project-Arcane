#include "../header/game.h"

const std::string folderName = "saveGame";
const std::string fileName = "savegame.json";

game::game() {
    this->game_state = "main";
    this->old_state = "";
    this->userIn = 0;
}

bool game::run() {
    if(this->game_state == "quit") {
        delete PC;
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

void game::saveGame(const std::string folder, const std::string fileName, Player* pc) {
    std::filesystem::create_directories(folder); // If file is in a read-only directory it'll crash
    std::filesystem::path savePath = std::filesystem::path(folder) / fileName;

    nlohmann::json saveJson;
    if(pc->getHealth() > 0) {
        saveJson["player_name"] = pc->getName();
        saveJson["player_level"] = pc->getLevel();
        saveJson["health"] = pc->getHealth();
        saveJson["max_HP"] = pc->getMaxHealth();
        saveJson["XP"] = pc->getXP();
        saveJson["level_Up_XP"] = pc->getReqXP();
        saveJson["weapon"] = *(pc->getWeapon());
        saveJson["armor"] = *(pc->getArmor());
        if(pc->getInventory() != nullptr) saveJson["inventory"] = *(pc->getInventory());
        else saveJson["inventory"] = nullptr;
    } else {
        delete PC;
        PC = nullptr;
    }

    std::ofstream file(savePath);
    if(file.is_open()) {
        file << saveJson.dump(4);
    }
}

bool game::loadGame(const std::string folder, const std::string fileName, Player*& pc) { // Will modify the PC pointer
    std::filesystem::path savePath = std::filesystem::path(folder) / fileName;

    std::ifstream file(savePath);
    if(!file.is_open()) {
        // throw error
    }

    nlohmann::json saveJson;
    file >> saveJson;

    if(!saveJson.empty()) {
        std::string name = saveJson.value("player_name", "Bob");
        if(name == "Archer") pc = new Archer;
        else if(name == "Warrior") pc = new Warrior;
        else if (name == "Wizard") pc = new Wizard;
        else pc = new Thief;
        pc->setLevel(saveJson.value("player_level", 1));
        pc->setMaxHealth(saveJson.value("max_HP", 10));
        pc->setHealth(saveJson.value("health", 1));
        pc->modifyXP(-(pc->getXP()));
        pc->modifyXP(saveJson.value("XP", 0));
        pc->modifyReqXP(saveJson.value("level_Up_XP", 50));
        saveJson.at("weapon").get_to(*(pc->getWeapon()));
        saveJson.at("armor").get_to(*(pc->getArmor()));
        saveJson.at("inventory").get_to(*(pc->getInventory()));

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
    bool loaded = loadGame(folderName, fileName, PC);
    loadFile loadGame;
    if(loaded) {
        loadGame.loadChar(PC);
        loadGame.outputMenu();
        this->bufferTimeMs(2000);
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
        if(new_game.getClass() == "Archer") PC = new Archer;
        else if(new_game.getClass() == "Warrior") PC = new Warrior;
        else if(new_game.getClass() == "Wizard") PC = new Wizard;
        else if(new_game.getClass() == "Thief") PC = new Thief;
        this->changeState("combat");
    }

    this->saveGame(folderName, fileName, PC);
    this->bufferTimeMs(1500);
}

void game::runCombat() {
    Enemy* enemy = new Enemy("Goblin");
    combatMenu thisCombat(PC, enemy);
    do {
        thisCombat.outputMenu();
        this->userIn = thisCombat.getInput();
        if(this->userIn == 27) this->runPause();
        else this->bufferTimeMs(3000);
    } while(!(thisCombat.getValidity() || PC->getHealth() == 0));
    delete enemy;
    if(PC->getHealth() == 0) {
        this->changeState("main");
    } else this->changeState("quit"); // Change later
    this->saveGame(folderName, fileName, PC); // If the player died, the save will be emptied out, otherwise it'll be saved
}

void game::runPause() {
    pauseMenu paused;
    do {
        this->userIn = paused.getInput();
    } while(!paused.getValidity());
    if(this->userIn != 27) {
        this->bufferTimeMs(1000);
    }
}
