#ifndef SUBAREA_H
#define SUBAREA_H

#include <string>

class subArea {
    private:
        std::string levelName;
        std::string levelDesc;
    public:
        subArea(int ID);

        std::string getName();
        std::string getDesc();
};

#endif // SUBAREA_H