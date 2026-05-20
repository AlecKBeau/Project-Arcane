#include "../header/mainMenu.h"
#include "../header/newFile.h"

int main() {
    std::string game_state = "main";
    char userIn = 0;
    while(1) { // Loop indefinitely
        if(game_state == "main") {
            mainMenu main_menu;
            do {
                userIn = main_menu.getInput();
            } while(!main_menu.getValidity());

            if(userIn == '2') game_state = "new";
            else if(userIn == '4') game_state = "quit";
            std::this_thread::sleep_for(std::chrono::seconds(1)); // Keep output for 1 second before changing screen
        } else if(game_state == "new") {
            newFile new_game;
            do {
                userIn = new_game.getInput();
            } while(!(new_game.getValidity() && userIn == '5'));
            game_state = "main";
            std::this_thread::sleep_for(std::chrono::seconds(1));
        } else if(game_state == "quit") {
            return 0;
        }
    }
}