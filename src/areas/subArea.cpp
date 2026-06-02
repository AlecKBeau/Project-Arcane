#include "../../header/areas/subArea.h"

subArea::subArea(int ID) {
    this->ID = ID;
    switch(ID) {
        // Common levels between all areas
        case 0 :    levelName = "Blacksmith's Forge";
                    levelDesc = "You can buy weapons and armor here.";
        case 1 :    levelName = "Witch's Brewery";
                    levelDesc = "You can buy potions here.";
        case 2 :    levelName = "Shopkeeper's Store";
                    levelDesc = "You can buy permanent upgrades here.";
        case 3 :    levelName = "Fountain Of Life";
                    levelDesc = "The waters in the fountain are flowing with life.";
        case 4 :    levelName = "Campsite";
                    levelDesc = "You settle down your equipment and prepare for rest.";
        // King's Departure levels
        case 5 :    levelName = "Bloodied Battlefield";
                    levelDesc = "It seems as though not everyone is dead. Prepare for battle.";
        case 6 :    levelName = "Abandoned Building";
                    levelDesc = "You can feel something lurking in the shadows. Prepare for a fight.";
        case 7 :    levelName = "Dark Alleyway";
                    levelDesc = "You have a bad feeling about this place";
        case 8 :    levelName = "King's Guard";
                    levelDesc = "You're greeted by the king's Royal Guard. They offer you some supplies";
        case 9 :    levelName = "Gargoyle's Den";
                    levelDesc = "Prepare to fight the beast!";
        // Forest levels
        case 10:    levelName = "Empty Clearing";
                    levelDesc = "There doesn't seem to be much around, but you might as well take a look.";
        case 11:    levelName = "Unsettling Woods";
                    levelDesc = "There's definitely someone around here. Get ready to attack.";
        case 12:    levelName = "Calm River";
                    levelDesc = "The sounds of the river are peaceful, you should take a moment to relax.";
        case 13:    levelName = "Hostile Campsite";
                    levelDesc = "You stumbled into an enemy campsite! Prepare to defend yourself.";
        case 14:    levelName = "Elven Camp";
                    levelDesc = "Prepare for a duel!";
        // Desert levels
        case 15:    levelName = "Sand Dunes";
                    levelDesc = "The dunes make it hard to see around you. You should probably prepare yourself.";
        case 16:    levelName = "Soothing Oasis";
                    levelDesc = "You're parched and the water looks delightful.";
        case 17:    levelName = "Hazy Mirage";
                    levelDesc = "You thought this was an oasis, your resolve falls.";
        case 18:    levelName = "Windy Flats";
                    levelDesc = "A monster starts emerging from a sand pile. Ready yourself.";
        case 19:    levelName = "Basilisk Cave";
                    levelDesc = "Prepare to defeat the monstrosity!";
        // Dungeon levels
        case 20:    levelName = "Cerberus Pen";
                    levelDesc = "Prepare to fight the three-headed dog!";
        case 21:    levelName = "Necromancer Shrine";
                    levelDesc = "Prepare to fight the life-stealer!";
        case 22:    levelName = "Journey's End";
                    levelDesc = "You have finally made it to your destination. Prepare for your final fight.";
    }
}

std::string subArea::getName() {
    return this->levelName;
}

std::string subArea::getDesc() {
    return this->levelDesc;
}

int subArea::getID() {
    return this->ID;
}
