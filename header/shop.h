#pragma once
#include <iostream>
#include "shopkeeper.h"
#include "itemList.h"
#include "player.h"

// Shop area
class shop {
    public:
    shop();
    ~shop();
    void insideShop(Player*); // Takes the player to the shop

    private:
    Shopkeeper shopK(); // Holds the shopkeeper object
};