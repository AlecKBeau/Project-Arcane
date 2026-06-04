#include "../../header/areas/subArea.h"

subArea::subArea(int ID) {
    this->ID = ID;
    switch(ID) {
        // Common levels between all areas
        case 0 :    levelName = "Blacksmith's Forge";
                    levelDesc = "You can buy weapons and armor here.";
                    choice1 = "1. Buy";
                    choice2 = "2. Sell";
                    choice3 = "3. Leave";
                    break;
        case 1 :    levelName = "Witch's Brewery";
                    levelDesc = "You can buy potions here.";
                    choice1 = "1. Buy";
                    choice2 = "2. Sell";
                    choice3 = "3. Leave";
                    break;
        case 2 :    levelName = "Shopkeeper's Store";
                    levelDesc = "You can buy permanent upgrades here.";
                    choice1 = "1. Buy";
                    choice2 = "2. Sell";
                    choice3 = "3. Leave";
                    break;
        case 3 :    levelName = "Fountain Of Life";
                    levelDesc = "The waters in the fountain are flowing with life.";
                    choice1 = "1. Drink from the fountain (Major Heal)";
                    choice2 = "2. Fill a bottle with some fountain water (Healing Potion)";
                    choice3 = "";
                    break;
        case 4 :    levelName = "Campsite";
                    levelDesc = "You settle down your equipment and prepare for rest.";
                    choice1 = "1. Go to sleep (Heal)";
                    choice2 = "2. Train a bit before getting some rest (Minor Heal + Class Stat Boost)";
                    choice3 = "";
                    break;
        // King's Departure levels
        case 5 :    levelName = "Bloodied Battlefield";
                    levelDesc = "It seems as though not everyone is dead. Prepare for battle.";
                    choice1 = "1. Fight";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 6 :    levelName = "Abandoned Building";
                    levelDesc = "You can feel something lurking in the shadows. Prepare for a fight.";
                    choice1 = "1. Fight";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 7 :    levelName = "Dark Alleyway";
                    levelDesc = "You have a bad feeling about this place";
                    choice1 = "1. Venture forth";
                    choice2 = "2. Look for valuables";
                    choice3 = "3. Find a way around";
                    break;
        case 8 :    levelName = "King's Guard";
                    levelDesc = "You're greeted by the king's Royal Guard. They offer you some supplies";
                    choice1 = "1. Ask them for a weapon";
                    choice2 = "2. Ask them for some armor";
                    choice3 = "3. Ask them for some potions";
                    break;
        case 9 :    levelName = "Gargoyle's Den";
                    levelDesc = "Prepare to fight the beast!";
                    choice1 = "1. Fight!";
                    choice2 = "";
                    choice3 = "";
                    break;
        // Forest levels
        case 10:    levelName = "Empty Clearing";
                    levelDesc = "There doesn't seem to be much around, but you might as well take a look.";
                    choice1 = "1. Search behind some trees (Consumable)";
                    choice2 = "2. Look into a hollow log (Gold)";
                    choice3 = "3. Make sure the area is secure (XP)";
                    break;
        case 11:    levelName = "Unsettling Woods";
                    levelDesc = "There's definitely someone around here. Get ready to attack.";
                    choice1 = "1. Fight";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 12:    levelName = "Calm River";
                    levelDesc = "The sounds of the river are peaceful, you should take a moment to relax.";
                    choice1 = "1. Sit by the river and relax (Heal)";
                    choice2 = "2. Sharpen your weapon (Weapon Upgrade)";
                    choice3 = "3. Fill your canteen with fresh water (Minor Healing Potions)";
                    break;
        case 13:    levelName = "Hostile Campsite";
                    levelDesc = "You stumbled into an enemy campsite! Prepare to defend yourself.";
                    choice1 = "1. Fight";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 14:    levelName = "Elven Camp";
                    levelDesc = "Prepare for a duel!";
                    choice1 = "1. Fight!";
                    choice2 = "";
                    choice3 = "";
                    break;
        // Desert levels
        case 15:    levelName = "Sand Dunes";
                    levelDesc = "The dunes make it hard to see around you. You should probably prepare yourself.";
                    choice1 = "1. Fight";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 16:    levelName = "Soothing Oasis";
                    levelDesc = "You're parched and the water looks delightful.";
                    choice1 = "1. Drink from the oasis (Major Heal)";
                    choice2 = "2. Fill some bottles with fresh water (Healing Potions)";
                    choice3 = "";
                    break;
        case 17:    levelName = "Hazy Mirage";
                    levelDesc = "You thought this was an oasis, your resolve falls.";
                    choice1 = "1. Accept the truth";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 18:    levelName = "Windy Flats";
                    levelDesc = "A monster starts emerging from a sand pile. Ready yourself.";
                    choice1 = "1. Fight";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 19:    levelName = "Basilisk Cave";
                    levelDesc = "Prepare to defeat the monstrosity!";
                    choice1 = "1. Fight!";
                    choice2 = "";
                    choice3 = "";
                    break;
        // Dungeon levels
        case 20:    levelName = "Cerberus Pen";
                    levelDesc = "Prepare to fight the three-headed dog!";
                    choice1 = "1. Fight!";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 21:    levelName = "Necromancer Shrine";
                    levelDesc = "Prepare to fight the life-stealer!";
                    choice1 = "1. Fight!";
                    choice2 = "";
                    choice3 = "";
                    break;
        case 22:    levelName = "Journey's End";
                    levelDesc = "You have finally made it to your destination. Prepare for your final fight.";
                    choice1 = "1. Finish this";
                    choice2 = "";
                    choice3 = "";
                    break;
    }
}

std::string subArea::getName() {
    return this->levelName;
}

std::string subArea::getDesc() {
    return this->levelDesc;
}

std::string subArea::choiceOne() {
    return this->choice1;
}

std::string subArea::choiceTwo() {
    return this->choice2;
}

std::string subArea::choiceThree() {
    return this->choice3;
}

int subArea::getID() {
    return this->ID;
}
