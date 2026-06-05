//Desert enemy - Her specialty will cause both damage and temporary blindness to oponents
// Which will make them landing shots or defending way harder
#pragma once
#include "enemy.h"

class motherofPalmFronds : public Enemy {
    public:
        motherofPalmFronds();
        bool blindnessAct(); // Returns true if blindness is on
        void setBlindness(); // Activates blindness
        void notBlindness(); // Deactivates blindness
    private:
        bool blindness;
};
