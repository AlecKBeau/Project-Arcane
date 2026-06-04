#ifndef SUBAREA_H
#define SUBAREA_H

#include <string>

class subArea {
    private:
        std::string levelName;
        std::string levelDesc;
        std::string choice1;
        std::string choice2;
        std::string choice3;
        int ID; // Easier for us to track
    public:
        subArea(int ID);
        virtual ~subArea() = default;

        std::string getName();
        std::string getDesc();
        std::string choiceOne();
        std::string choiceTwo();
        std::string choiceThree();
        int getID();
};

#endif // SUBAREA_H