#include "../../header/items/inventory.h"

inventory::inventory() : itemList(INV_SIZE) { // Force the parameterized constructor to avoid loading every item available
    for(unsigned i = 0; i < numItems; i++) itemArray[i] = nullptr; // Initialize empty inventory
}

void inventory::addItem(int itemID) {
    if(nextSlot < 16) {
        if(itemID < 1) {
            itemArray[nextSlot] = new item(itemID);
        } else if(itemID < 9) {
            itemArray[nextSlot] = new weapon(itemID);
        } else if(itemID < 15) {
            itemArray[nextSlot] = new armor(itemID);
        } else if(itemID < GAME_ITEMS) {
            itemArray[nextSlot] = new consumable(itemID);
        }
        this->nextSlot++;
    }
}

void inventory::addItem(item* newItem) {
    if (nextSlot < 16) {
        itemArray[nextSlot] = newItem;
        this->nextSlot++;
    }
}

void inventory::addItem(item newItem) {
    if(nextSlot < 16) {
        if(newItem.getID() < 1) {
            itemArray[nextSlot] = new item(newItem.getID());
        } else if(newItem.getID() < 9) {
            itemArray[nextSlot] = new weapon(newItem.getID());
            weapon* newWeapon = dynamic_cast<weapon*>(itemArray[nextSlot]);
            for(unsigned i = 0; i < newItem.getLev(); i++) newWeapon->enhance();
        } else if(newItem.getID() < 15) {
            itemArray[nextSlot] = new armor(newItem.getID());
            armor* newArmor = dynamic_cast<armor*>(itemArray[nextSlot]);
            for(unsigned i = 0; i < newItem.getLev(); i++) newArmor->enhance();
        } else if(newItem.getID() < GAME_ITEMS) {
            itemArray[nextSlot] = new consumable(newItem.getID());
        }
        this->nextSlot++;
    }
}

void inventory::removeItem(int slot) {
    if(slot < nextSlot) {
        delete itemArray[slot];
        itemArray[slot] = nullptr;
        for(unsigned i = slot; i < nextSlot - 1; i++) {
            itemArray[i] = itemArray[i+1];
            itemArray[i+1] = nullptr;
        }
        this->nextSlot--;
    }
}

int inventory::getStatus() const {
    return this->nextSlot;
}

item* inventory::findSlot(int slot) const {
    if(slot > -1 && slot < nextSlot) return this->itemArray[slot];
    else return nullptr;
}

void inventory::addGold(int amount) {
    if(this->gold + amount <= 999) this->gold += amount;
    else this->gold = 999; // Max gold amount
}

void inventory::removeGold(int amount) {
    this->gold -= amount;
    // Negative amounts will be handled in shops; aka the game physically won't let this function occur if it would indebt you
}

int inventory::getGold() const {
    return this->gold;
}

void inventory::sellItem(int slot) {
    item* sell = this->findSlot(slot);
    this->addGold(sell->getValue());
    this->removeItem(slot);
}

void inventory::buyItem(int itemID) {
    this->addItem(itemID);
    this->removeGold(this->findSlot(this->getStatus() - 1)->getValue());
}
