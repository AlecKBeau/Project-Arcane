#ifndef SUBAREA_H
#define SUBAREA_H

#include <string>

class subArea {
    private:
        std::string levelName;
        std::string levelDesc;
        int ID; // Easier for us to track
    public:
        subArea(int ID);

        std::string getName();
        std::string getDesc();
        int getID();
};

#endif // SUBAREA_H