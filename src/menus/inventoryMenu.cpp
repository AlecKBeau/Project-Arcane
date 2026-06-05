#include "../../header/menus/inventoryMenu.h"

inventoryMenu::inventoryMenu(Player* player, bool selling) {
    pc = player;
    last = pc->getInventory()->getStatus();
    sell = selling;
    this->resetScreen();
}

inventoryMenu::inventoryMenu(Player* player, NPC* shopkeeper) {
    pc = player;
    npc = shopkeeper;
    last = npc->getInventory()->getStatus();
    buy = 1;
    this->resetScreen();
}

void inventoryMenu::outputMenu() {
    std::cout << CLEAR << CLRSCRL << HOME;

    if(last == 0) {
        std::cout << RED << "\033[" << ((w.ws_col - 42) / 2) << "G" << "No Items In Inventory: Press ESC To Return\n" << RESET;
    } else {
        itemPrinter printer;
        if(buy == 0) printer.printInventory(pc->getInventory(), 'P', w.ws_col);
        else printer.printInventory(npc->getInventory(), 'B', w.ws_col);
        int spacing = 0;
        if(last >= 10) spacing++;
        if(buy == 0) {
            if(sell) {
                std::cout << "\033[" << ((w.ws_col - 29 - spacing) / 2) << "G" << "Press " << GREEN << "1 to " << last << RESET << " to sell the item\n";
            } else {
                std::cout << "\033[" << ((w.ws_col - 38 - spacing) / 2) << "G" << "Press " << GREEN << "1 to " << last << RESET << " to interact with the item\n";
                std::cout << RED << "\033[" << ((w.ws_col - 80) / 2) << "G" << "(If The Item Is A Weapon Or Armor, It'll Try To Equip. Consumables Will Be Used)\n" << RESET;
            }
        } else {
            std::cout << "\033[" << ((w.ws_col - 28 - spacing) / 2) << "G" << "Press " << GREEN << "1 to " << last << RESET << " to buy the item\n";
            if(dynamic_cast<Blacksmith*>(npc)) std::cout << "\033[" << ((w.ws_col - 69) / 2) << "G" << "If The Weapon Or Armor Matches Your Equipped One, It Will Be Upgraded\n";
        }
        std::cout << YELLOW << "\033[" << ((w.ws_col - 44) / 2) << "G" << "*Type 01-09 And 10-16, Just 1 Will Not Work*\n\n" << RESET;
        std::cout << BLUE << "\033[" << ((w.ws_col - 27) / 2) << "G" << "Press ESC Once You Are Done\n\n" << RESET;
    }
}

void inventoryMenu::processCommand(char in) {
    if(prevIn != '0' && prevIn != '1') {
        if(in == '0') {
            prevIn = '0';
        } else if(in == '1') {
            prevIn = '1';
        } else if(in == 27) {
            this->valid = 1;
        } else if(choice != 0 && in == 13) {
            this->valid = 1;
            choice --;
            std::cout << '\r' << ERASE;
            if(buy == 0 && sell == 0) {
                item* chosen = pc->getInventory()->findSlot(choice);
                if(dynamic_cast<weapon*>(chosen)) {
                    if(pc->equipWeapon(choice)) {
                        std::cout << GREEN << "\033[" << ((w.ws_col - 14 - chosen->getName().length()) / 2) << "G" << "You Equipped ";
                        std::cout << chosen->getName() << "!\n" << RESET;
                    } else {
                        std::cout << RED << "\033[" << ((w.ws_col - 41) / 2) << "G" << "The Weapon Type Does Not Match Your Class\n" << RESET;
                    }
                } else if(dynamic_cast<armor*>(chosen)) {
                    if(pc->equipArmor(choice)) {
                        std::cout << GREEN << "\033[" << ((w.ws_col - 14 - chosen->getName().length()) / 2) << "G" << "You Equipped ";
                        std::cout << chosen->getName() << "!\n" << RESET;
                    } else {
                        std::cout << RED << "\033[" << ((w.ws_col - 40) / 2) << "G" << "The Armor Type Does Not Match Your Class\n" << RESET;
                    }
                } else if(dynamic_cast<consumable*>(chosen)) {
                    std::cout << "\033[" << ((w.ws_col - 9 - chosen->getName().length()) / 2) << "G" << "Consumed " << chosen->getName() << '\n';
                    pc->useItem(choice);
                } else {
                    std::cout << "\033[" << ((w.ws_col - chosen->getDesc().length()) / 2) << "G" << chosen->getDesc() << ".\n";
                }
            } else if(sell == 1) { // Selling
                item* chosen = pc->getInventory()->findSlot(choice);
                std::cout << "\033[" << ((w.ws_col - 5 - chosen->getName().length()) / 2) << "G" << "Sold " << chosen->getName() << '\n';
                pc->getInventory()->sellItem(choice);
            } else { // Buying
                item* chosen = npc->getInventory()->findSlot(choice);
                if(chosen->getValue() <= pc->getCurrentGold()) {
                    std::cout << "\033[" << ((w.ws_col - 7 - chosen->getName().length()) / 2) << "G" << "Bought " << chosen->getName() << '\n';
                    if(dynamic_cast<weapon*>(chosen) != nullptr && dynamic_cast<weapon*>(chosen)->getName() == pc->getWeapon()->getName()) pc->getWeapon()->enhance();
                    else if(dynamic_cast<armor*>(chosen) != nullptr && dynamic_cast<armor*>(chosen)->getName() == pc->getArmor()->getName()) pc->getArmor()->enhance();
                    else pc->getInventory()->addItem(chosen->getID());
                    pc->getInventory()->removeGold(chosen->getValue());
                    npc->getInventory()->removeItem(choice);
                } else {
                    std::cout << RED << "\033[" << ((w.ws_col - 15) / 2) << "G" << "Not Enough Gold" << RESET << "\n";
                }
            }
        }
    } else {
        choice = 0;
        int convert = 0;
        convert = last + '0';
        if(prevIn == '0') {
            if(in >= '1' && in <= '9') {
                if(in <= convert) {
                    if(buy == 0 && sell == 0) {
                        choice = in - '0';
                        item* chosen = pc->getInventory()->findSlot(choice - 1);
                        if(dynamic_cast<weapon*>(chosen) || dynamic_cast<armor*>(chosen)) {
                            std::cout << '\r' << ERASE;
                            std::cout << "\033[" << ((w.ws_col - 33 - chosen->getName().length()) / 2) << "G" << "Would You Like To Equip ";
                            std::cout << chosen->getName() << "? (ENTER)\n";
                        } else if(dynamic_cast<consumable*>(chosen)) {
                            std::cout << '\r' << ERASE;
                            std::cout << "\033[" << ((w.ws_col - 31 - chosen->getName().length()) / 2) << "G" << "Would You Like To Use ";
                            std::cout << chosen->getName() << "? (ENTER)\n";
                        } else {
                            std::cout << '\r' << ERASE;
                            std::cout << "\033[" << ((w.ws_col - 41 - chosen->getName().length()) / 2) << "G" << "Would You Like To Interact With ";
                            std::cout << chosen->getName() << "? (ENTER)\n";
                        }
                    } else if(sell == 1) { // Sell
                        choice = in - '0';
                        item* chosen = pc->getInventory()->findSlot(choice - 1);
                        std::cout << '\r' << ERASE;
                        std::cout << "\033[" << ((w.ws_col - 32 - chosen->getName().length()) / 2) << "G" << "Would You Like To Sell ";
                        std::cout << chosen->getName() << "? (ENTER)\n";
                    } else { // Buy
                        choice = in - '0';
                        item* chosen = npc->getInventory()->findSlot(choice - 1);
                        std::cout << '\r' << ERASE;
                        std::cout << "\033[" << ((w.ws_col - 31 - chosen->getName().length()) / 2) << "G" << "Would You Like To Buy ";
                        std::cout << chosen->getName() << "? (ENTER)\n";
                    }
                } else prevIn = 0;
            }
        } else if(prevIn == '1') {
            if(in >= '0' && in <= '6') {
                convert -= 10;
                if(in <= convert) {
                    if(buy == 0 && sell == 0) {
                        choice = in - '0' + 10;
                        item* chosen = pc->getInventory()->findSlot(choice - 1);
                        if(dynamic_cast<weapon*>(chosen) || dynamic_cast<armor*>(chosen)) {
                            std::cout << '\r' << ERASE;
                            std::cout << "\033[" << ((w.ws_col - 33 - chosen->getName().length()) / 2) << "G" << "Would You Like To Equip ";
                            std::cout << chosen->getName() << "? (ENTER)\n";
                        } else if(dynamic_cast<consumable*>(chosen)) {
                            std::cout << '\r' << ERASE;
                            std::cout << "\033[" << ((w.ws_col - 31 - chosen->getName().length()) / 2) << "G" << "Would You Like To Use ";
                            std::cout << chosen->getName() << "? (ENTER)\n";
                        } else {
                            std::cout << '\r' << ERASE;
                            std::cout << "\033[" << ((w.ws_col - 41 - chosen->getName().length()) / 2) << "G" << "Would You Like To Interact With ";
                            std::cout << chosen->getName() << "? (ENTER)\n";
                        }
                    } else if(sell == 1) { // Sell
                        choice = in - '0';
                        item* chosen = pc->getInventory()->findSlot(choice - 1);
                        std::cout << '\r' << ERASE;
                        std::cout << "\033[" << ((w.ws_col - 32 - chosen->getName().length()) / 2) << "G" << "Would You Like To Sell ";
                        std::cout << chosen->getName() << "? (ENTER)\n";
                    } else { // Buy
                        choice = in - '0';
                        item* chosen = npc->getInventory()->findSlot(choice - 1);
                        std::cout << '\r' << ERASE;
                        std::cout << "\033[" << ((w.ws_col - 31 - chosen->getName().length()) / 2) << "G" << "Would You Like To Buy ";
                        std::cout << chosen->getName() << "? (ENTER)\n";
                    }
                } else prevIn = 0;
            }
        }
        prevIn = 0;
    }
}
