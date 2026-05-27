#ifndef NEWFILE_H
#define NEWFILE_H

#include "menu.h"

class newFile : public menu {
    private:
        char prevIn = 0;
        std::string playerClass = "";
    public:
        newFile();

        void outputMenu() override;
        void processCommand(char in) override;
        std::string getClass();
};

#endif // NEWFILE_H