#ifndef GAME_H
#define GAME_H

#include "mainMenu.h"
#include "newFile.h"
#include "options.h"

class game {
    private:
        std::string game_state;
        char userIn;
    public:
        game();

        bool run();
        void changeState(std::string nextState);
        void bufferTimeMs(int time);
};

#endif // GAME_H