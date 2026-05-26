#ifndef CONTINUEFILE_H
#define CONTINUEFILE_H

#include "menu.h"

class continueFile : public menu {
    public:
        continueFile();

        void outputMenu() override;
        void processCommand(char in) override;
};

#endif // CONTINUEFILE_H