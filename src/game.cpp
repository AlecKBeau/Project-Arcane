#include "../header/game.h"

#define FOLDER "saveGame"
#define FILE   "savegame.json"

game::game() {
    this->game_state = "main";
    this->userIn = 0;
}

bool game::run() {
    if(this->game_state == "quit") return 0;
    else {
        if(this->game_state == "main") {
            mainMenu main_menu;
            do {
                this->userIn = main_menu.getInput();
            } while(!main_menu.getValidity());

            if(this->userIn == '2') this->changeState("new");
            else if(this->userIn == '3') this->changeState("options");
            else if(this->userIn == '4') this->changeState("quit");
            this->bufferTimeMs(1000); // Keep output for 1 second before changing screen
        } else if(this->game_state == "new") {
            newFile new_game;
            do {
                this->userIn = new_game.getInput();
            } while(!(new_game.getValidity() && this->userIn == '5'));
            this->changeState("main");
            this->bufferTimeMs(1500);
        } else if(this->game_state == "options") {
            options settings;
            do {
                this->userIn = settings.getInput();
            } while(!settings.getValidity());
            this->changeState("main");
            this->bufferTimeMs(1500);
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

/*void game::saveGame(const std::string folder, const std::string fileName/*, Player* pc/) {
    std::filesystem::create_directories(folder); // If file is in a read-only directory it'll crash
    std::filesystem::path savePath = std::filesystem::path(folder) / fileName;

    nlohmann::json saveJson;
    //saveJson["player_name"] = pc->name;
    //saveJson["player_level"] = pc->level
    //saveJson["health"] = pc->health
    //saveJson["inventory"] = pc->getInventory()

    std::ofstream file(savePath);
    if(file.is_open()) {
        file << saveJson.dump(4);
    }
}

void game::loadGame(const std::string folder, const std::string fileName/*, Player* pc/) {
    std::filesystem::path savePath = std::filesystem::path(folder) / fileName;

    std::ifstream file(savePath);
    if(!file.is_open()) {
        // throw error
    }

    nlohmann::json saveJson;
    file >> saveJson;

    //pc->name = saveJson.value("player_name", "Bob")
    //pc->level = saveJson.value("player_level", 1)
    //pc->health = saveJson.value("health", 10)
    //pc->inv = saveJson.value("inventory", )
}*/
