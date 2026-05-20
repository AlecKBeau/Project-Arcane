#ifndef NEWFILE_H
#define NEWFILE_H

#include "menu.h"

class newFile : public menu {
    private:
        char prevIn = 0;
    public:
        newFile();

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // NEWFILE_H