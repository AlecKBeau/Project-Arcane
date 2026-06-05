#include "../../header/characters/shrews.h"

shrews::shrews() : Enemy("Shrews") {
    unsigned numShrews = (rand()%6) +7;
    for (unsigned i = 0; i < numShrews+1; i++){
        this->shrewsVec.push_back(new shrew);
    }
    this->currShrewIndex = 0;
    this->setLevel(3);
    this->attackDamage = 5;
    this->defense = 2;
    this->setMaxHealth(5);
    this->modifyXP(25);
    this->range = false;     
    this->ability = "Poison!";          
    this->abilityDamage = 10;   
}

shrews::~shrews(){
    for (unsigned i = 0; i < shrewsVec.size(); i++){
        delete shrewsVec.at(i);
    }
    shrewsVec.clear();
}


bool shrews::nextShrew(){
    if (currShrewIndex + 1 < shrewsVec.size()){
        currShrewIndex++;
        this->setLevel(3);
        this->attackDamage = 5;
        this->defense = 2;
        this->setMaxHealth(5);
        this->modifyXP(25);
        this->range = false;     
        this->ability = "Poison!";          
        this->abilityDamage = 10;   
        return true;
    } 
    return false;
}