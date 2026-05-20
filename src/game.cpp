#include "../header/game.h"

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
            else if(this->userIn == '4') this->changeState("quit");
            this->bufferTimeMs(1000); // Keep output for 1 second before changing screen
        } else if(this->game_state == "new") {
            newFile new_game;
            do {
                this->userIn = new_game.getInput();
            } while(!(new_game.getValidity() && this->userIn == '5'));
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
