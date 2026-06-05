#include "../header/game.h"
#include "../header/characters/wolf.h"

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
        delete companion;
        while(!gameAreas.empty()) {
            delete gameAreas.front();
            gameAreas.pop();
        }
        delete currentArea;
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
        } else if(this->game_state == "area") {
            this->runArea();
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
        saveJson["cooldown"] = PC->getCooldown();
        saveJson["companion"] = companion->getName();

        // Save Areas
        saveJson["area_number"] = areaNum;
        saveJson["current_area"] = currentArea->getID();
        saveJson["area_queue"] = nlohmann::json::array();
        std::queue<subArea*> areaQ = gameAreas;
        while(!areaQ.empty()) {
            saveJson["area_queue"].push_back(areaQ.front()->getID());
            areaQ.pop();
        }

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
        delete companion;
        companion = nullptr;
        while(!gameAreas.empty()) {
            delete gameAreas.front();
            gameAreas.pop();
        }
        delete currentArea;
        currentArea = nullptr;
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
        int cool = saveJson.value("cooldown", 2);
        while(cool < PC->getCooldown()) PC->reduceCooldown();
        std::string comp_name = saveJson.value("companion", "Wolf");
        delete companion;
        if(comp_name == "Black Cat") companion = new BlackCat;
        else if(comp_name == "Fairy") companion = new Fairy;
        else if(comp_name == "Falcon") companion = new Falcon;
        else companion = new Wolf;

        // Load Areas
        delete currentArea;
        currentArea = nullptr;
        subArea* removal;
        while(!gameAreas.empty()) {
            removal = gameAreas.front();
            delete removal;
            removal = nullptr;
            gameAreas.pop();
        }

        areaNum = saveJson.value("area_number", 0);
        currentArea = new subArea(saveJson.value("current_area", 0));
        for(const auto& id : saveJson["area_queue"]) {
            int levelID = id.get<int>();
            gameAreas.push(new subArea(levelID));
        }

        // Load Combat
        delete enemy;
        enemy = nullptr;
        if(saveJson.value("in_combat", false)) {
            std::string enemyName = saveJson.value("enemy_name", "Bandit");
            auto it = utils::createEnemy.find(enemyName); // Searches for the correct enemy
            enemy = it->second(); // Instantiates a new enemy of the correct type
            enemy->setHealth(saveJson.value("enemy_health", enemy->getMaxHealth()));
            this->game_state = "combat";
        } else {
            this->game_state = "area";
            this->load = 1;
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
            companion = new Wolf; // Helps early game damage
        }
        else if(new_game.getClass() == "Warrior") {
            PC = new Warrior;
            companion = new Falcon; // Reduces the amount of big hits the warrior will receive
        }
        else if(new_game.getClass() == "Wizard") {
            PC = new Wizard;
            companion = new Fairy; // Will help wizard survive
        }
        else if(new_game.getClass() == "Thief") {
            PC = new Thief;
            companion = new BlackCat; // Helps the thief do even more damage
        }
        // Fills the master game area queue with every level
        KD.getAreas(gameAreas);
        gameAreas.push(new subArea(KD.getBossLevel()->getID()));
        FOR.getAreas(gameAreas);
        gameAreas.push(new subArea(FOR.getBossLevel()->getID()));
        DES.getAreas(gameAreas);
        gameAreas.push(new subArea(DES.getBossLevel()->getID()));
        DUN.getAreas(gameAreas);
        gameAreas.push(new subArea(DUN.getBossLevel()->getID()));
        currentArea = gameAreas.front();
        gameAreas.pop();

        this->saveGame(folderName, fileName);
        this->changeState("area");
    }
    this->bufferTimeMs(1500);
}

void game::runCombat() {
    if(enemy == nullptr) {
        std::string enemyName = "";
        int id = currentArea->getID();
        if(id == 5 || id == 6) {
            enemyName = KD.getEnemy()->getName();
        } else if(id == 9) {
            enemyName = KD.getBoss()->getName();
        } else if(id == 11 || id == 13) {
            enemyName = FOR.getEnemy()->getName();
        } else if(id == 14) {
            enemyName = FOR.getBoss()->getName();
        } else if(id == 15 || id == 18) {
            enemyName = DES.getEnemy()->getName();
        } else if(id == 19) {
            enemyName = DES.getBoss()->getName();
        } else if(id == 20) {
            enemyName = DUN.getCerb()->getName();
        } else if(id == 21) {
            enemyName = DUN.getNecro()->getName();
        } else if(id == 22) {
            enemyName = DUN.getBoss()->getName();
        }
        auto it = utils::createEnemy.find(enemyName);
        enemy = it->second();
    }
    if(companion == nullptr) companion = new Wolf();
    combatMenu thisCombat(PC, enemy, companion);
    do {
        thisCombat.outputMenu();
        this->userIn = thisCombat.getInput();
        if(this->userIn == 27) this->runPause();
        else if(this->userIn == '3') this->runInventory();
        else this->bufferTimeMs(4000);
    } while(!(thisCombat.getValidity() || PC->getHealth() == 0 || this->game_state == "quit" || this->game_state == "continue"));
    if(PC->getHealth() == 0) {
        this->changeState("main");
    } else if(enemy->getHealth() == 0) {
        delete enemy;
        enemy = nullptr;
        this->changeState("area"); // Change later
        delete currentArea;
        currentArea = gameAreas.front();
        gameAreas.pop();
        areaNum++;
    }
    // If the player died, the save will be emptied out, otherwise it'll be saved
    if(this->game_state != "quit" && this->game_state != "continue") {
        this->saveGame(folderName, fileName);
        this->bufferTimeMs(7000);
    }
}

void game::runArea() {
    if(areaNum == 37) this->changeState("quit");
    else {
        if(areaNum  % 7 != 0 && areaNum % 7 != 6 && areaNum != 30 && areaNum != 33 && areaNum != 35 && !load) this->runMap();
        load = 0;
        levelMenu level(currentArea);
        do {
            level.outputMenu();
            this->userIn = level.getInput();
            if(this->userIn == 27) this->runPause();
            else if(this->userIn == 'I') this->runInventory();
            else if(this->userIn == 'B') {
                NPC* shop = nullptr;
                if(currentArea->getID() == 0 && areaNum < 14) this->runShop(shop = new Blacksmith(1));
                else if(currentArea->getID() == 0) this->runShop(shop = new Blacksmith(2));
                else if(currentArea->getID() == 1) this->runShop(shop = new Witch());
                else this->runShop(shop = new Shopkeeper);
                delete shop;
            } else if(this->userIn == 'S') {
                this->runInventory(1);
            }
            else this->bufferTimeMs(3000);
        } while(!(level.getValidity() || this->game_state == "quit" || this->game_state == "continue"));
        
        if(this->userIn == 'M') PC->setHealth(PC->getMaxHealth());
        else if(this->userIn == 'P') PC->getInventory()->addItem(16);
        else if(this->userIn == 'H') PC->modifyHealth(PC->getMaxHealth() / 2);
        else if(this->userIn == 'T') {
            PC->modifyHealth(PC->getMaxHealth() / 4);
            PC->increaseStat();
        } else if(this->userIn == 'V') {
            PC->modifyHealth(-4);
            if(PC->getHealth() == 0) PC->setHealth(1);
        } else if(this->userIn == 'W') PC->getWeapon()->enhance();
        else if(this->userIn == 'A') PC->getArmor()->enhance();
        else if(this->userIn == 'U') PC->getInventory()->addItem(17);
        else if(this->userIn == 'G') PC->getInventory()->addGold(15);
        else if(this->userIn == 'X') PC->modifyXP(300);
        else if(this->userIn == 'R') {
            PC->modifyHealth(-10);
            if(PC->getHealth() == 0) PC->setHealth(1);
        }

        if(this->userIn == 'F') {
            this->changeState("combat");
        } else if(this->game_state != "quit" && this->game_state != "continue") {
            delete currentArea;
            currentArea = gameAreas.front();
            gameAreas.pop();
            areaNum++;
            this->saveGame(folderName, fileName);
        }
    }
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

void game::runInventory(bool sell) {
    inventoryMenu invMen(PC, sell);
    do {
        this->userIn = invMen.getInput();
    } while(!invMen.getValidity());
    if(this->userIn != 27) this->bufferTimeMs(3000);
}

void game::runShop(NPC* shopkeep) {
    inventoryMenu shopMen(PC, shopkeep);
    do {
        this->userIn = shopMen.getInput();
    } while(!shopMen.getValidity());
    if(this->userIn != 27) this->bufferTimeMs(3000);
}

void game::runMap() {
    mapMenu map(currentArea, gameAreas.front());
    do {
        this->userIn = map.getInput();
    } while(!map.getValidity());
    if(this->userIn == '1') {
        subArea* tempArea = gameAreas.front();
        delete tempArea;
        tempArea = nullptr;
        gameAreas.pop();
    } else {
        delete currentArea;
        currentArea = nullptr;
        currentArea = gameAreas.front();
        gameAreas.pop();
    }
}
