#ifndef GAME_H
#define GAME_H

#include "menus/mainMenu.h"
#include "menus/loadFile.h"
#include "menus/newFile.h"
#include "menus/options.h"
#include "menus/combatMenu.h"
#include "menus/pauseMenu.h"
#include "menus/inventoryMenu.h"
#include "menus/levelMenu.h"
#include "menus/mapMenu.h"

#include "items/inventory.h"

#include "characters/archer.h"
#include "characters/warrior.h"
#include "characters/wizard.h"
#include "characters/thief.h"
#include "characters/bandit.h"
#include "characters/basilisk.h"
#include "characters/cerberus.h"
#include "characters/dryad.h"
#include "characters/Elf.h"
#include "characters/gargoyle.h"
#include "characters/goblin.h"
#include "characters/mirage.h"
#include "characters/mummy.h"
#include "characters/necromancer.h"
#include "characters/sorcererDragon.h"
#include "characters/vampireSpawn.h"
#include "characters/shopkeeper.h"
#include "characters/blacksmith.h"
#include "characters/witch.h"
#include "characters/companion.h"
#include "characters/blackcat.h"
#include "characters/fairy.h"
#include "characters/falcon.h"
#include "characters/wolf.h"

#include "areas/Desert.h"
#include "areas/Dungeon.h"
#include "areas/Forest.h"
#include "areas/KingD.h"

#include "utils.h"

#include <fstream> // Needed to read and write files
#include <filesystem> // Needed for proper folder/file placement
#include <map>
#include "../jsonCompatibility/json.hpp" // Needed for c++ json integration

class game {
    private:
        std::string game_state;
        char userIn;
        Player* PC = nullptr; // Initialize player character to nothing until new game or continue
        Enemy* enemy = nullptr;
        Companion* companion = nullptr;
        KingD KD;
        Forest FOR;
        Desert DES;
        Dungeon DUN;
        std::queue<subArea*> gameAreas;
        subArea* currentArea = nullptr;
        int areaNum = 0;
        bool load = 0;
    public:
        game();

        bool run();
        void runMainMenu();
        void runOptions();
        void runContinue();
        void runNew();
        void runCombat();
        void runArea();
        void runPause();
        void runInventory(bool sell = 0);
        void runShop(NPC* shopkeep);
        void runMap();
        void changeState(std::string nextState);
        void bufferTimeMs(int time);
        void saveGame(const std::string folder, const std::string fileName);
        bool loadGame(const std::string folder, const std::string fileName);
};

#endif // GAME_H