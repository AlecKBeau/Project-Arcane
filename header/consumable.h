#ifndef CONSUMABLE_H
#define CONSUMABLE_H

#include "item.h"

class consumable : public item {
    private:
        std::string action; // "Heals" "Increases" etc.
        std::string stat; //   "HP"    "Damage"    etc.
        int amount;
    public:
        consumable(int itemID);

        std::string getAction();
        std::string getStat();
        int getAmount();
};

#endif // CONSUMABLE_H