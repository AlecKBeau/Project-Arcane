#ifndef OPTIONS_H
#define OPTIONS_H

#include "menu.h"

class options : public menu {
    private:
        char prevIn;
    public:
        options();

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // OPTIONS_H