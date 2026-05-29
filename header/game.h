#ifndef GAME_H
#define GAME_H

#include "menus/mainMenu.h"
#include "menus/loadFile.h"
#include "menus/newFile.h"
#include "menus/options.h"
#include "items/inventory.h"
#include "characters/archer.h"
#include "characters/warrior.h"
#include "characters/wizard.h"
#include "characters/thief.h"
#include "characters/enemy.h"
#include "menus/combatMenu.h"

#include <fstream> // Needed to read and write files
#include <filesystem> // Needed for proper folder/file placement
#include "../jsonCompatibility/json.hpp" // Needed for c++ json integration

class game {
    private:
        std::string game_state;
        char userIn;
        Player* PC = nullptr; // Initialize player character to nothing until new game or continue
    public:
        game();

        bool run();
        void changeState(std::string nextState);
        void bufferTimeMs(int time);
        void saveGame(const std::string folder, const std::string fileName, Player* pc);
        bool loadGame(const std::string folder, const std::string fileName, Player*& pc);
};

#endif // GAME_H