[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/rF_RozHa)
# Project Arcane
 Authors: [Alec Beaulieu](https://github.com/abeau010), [Janelle Combs](https://github.com/jcomb008-jpg), [Fawaz Ahmad](https://github.com/fawazamd), [Steven Rodriguez](https://github.com/St3vEnA7)

## Project Description
 * This project is interesting because having the freedom of choosing the art style, story, setting, etc. is exciting to think about to work on. We want to be as descriptive as possible in our adventures and prompts as the player progresses to tell an engaging sotry even within our limiations. Designing our areas, the player, the bosses, enemies, weapons, etc sounds enjoyable as well!

 * We will be using C++ as a main programing language, no other languages are in plan to use. The current tool that is Visual Studio Code and its functions and debuggers. Technologies that will be used are our laptops and tablets. 

 * The input of our project will be from the user where they will be given a series of prompts throughout the game. Each prompt will have a list of options to choose from. The output of our project will depend on which option the user chooses. Some will result in the user gaining items, increasing/decreasing in health, moving forward in the plot, etc.

 * This project will allow you to control a character of the player's chosen class and traverse through a text-based adventure. There will be different types of areas, where the player is given various options, such as - looting, fighting, using items, blocking, searching, or fleeing/continuing, etc - depending on the area. Some areas will be battles, some will not. Likely the final area will have a boss of sorts. At the beginning of the game the player will be prompted to choose a character class for this playthrough, which changes what equipment the character is allowed to use. The player will always have the option of viewing their inventory (their items will be outputted by name into the terminal). As there will be different types of weapons/armor, there will be a system of equipping different items onto the character. The combat should be fairly simplistic, taking turns between the user and the computer. There will also be consumable items that can be used during combat (ex. health potions). No real UI or art will have to be done, as the game is fully terminal text based.

 ## Phase II
 
## User Interface Specification

### Navigation Diagram
![](navigation.png)

### Screen Layouts
Main Menu Output: 

    1. Continue 

    2. New Game 

    3. Controls

Main Menu Input:

    Your Input: [int]

Controls Menu Output:

    To select options type corresponding number

    To manage inventory press Tab at any point

    To access the pause menu press ESC at any time

    To return back to Main Menu press 1

Controls Menu Input:

    Your Input: [int]

Class Select Menu Output:

    Which class do you wish to choose?

    1. Warrior

    2. Wizard

    3. Archer

Class Select Menu Input:

    Your Input: [int]

General Level Output:

    (short description of area)

    What would you like to do?

    (various options depending on area)

General Level Input:

    Your Input: [char]

Combat Output (Variation of General Level):

    1. Attack
    
    2. Special Ability

    3. Items

    4. Flee

Combat Input:

    Your Input: [char]

Shop Menu Output:

    1. Buy

    2. Sell

    3. Leave Shop

Shop Menu Input:

    Your Input: [char]

Inventory Menu Output:

    What items would you like to inspect?

    1. (Item 1)

    2. (Item 2)

    #. (Item #)

    Press I to leave Inventory

Inventory Menu Input:

    Your Input: [char]

Item Inspect Menu Output:

    (Short description of Items)

    1. (Equip/Use - depending on item)

    2. Drop Item

    3. Back to Inventory

Item Inspect Menu Input:

    Your Input: [int]


## Class Diagram
![](class_diagram.png)
Character Abstract Class:
	Attributes include:
Character name return type string
Level is used to calculate how much attack damage a character will do to another character. This base damage can be multiplied or subtracted depending on defense return type int
Health will be used to determine how many damage points a character can take. If reaches 0 game is OVER
Each character will have a unique ability depending on class for the player, enemy type, and NPC companions will have 1 specific strength that can aid the player in battle
Defense will be used to calculate how much damage character takes as well as taking into account the charater’s level.
	Members:
attack(): void this will tell a character to attack another character
takeDamage(amount: int): void will determine how many health points are subtracted from an attack from another character
isAlive(): bool determines if a character has hit 0 Health points or not. If player hits 0, game ends. If enemy hits 0, enemy dies and drops loot/gold. If NPC dies, they are unable to battle for the rest of the fight but will be revived at the end
Player Class (Inherites Character):
Gold:int will tell how much gold the player has 
Inventory: Inventory will access inventory class
Companion: List<NPC> will return the name of current companion. Only 1 companion can be active at a time.
	Members:
GainGold(amount:int) whenever an enemy is defeated they will drop gold and automatically transfer to player
spendGold(amount:int): bool gives player the choice to spend their gold at a shopkeep or to buy a companion
useItem(item:Item) when in inventory the player can use an item (potion/buff) to give special effects
levelUp() calls when a player kills a certain amount of enemies and increases their level which increases: health and defense
Character Classes will contain Wizard, Warrior, Archer, Thief. Each class will have a special ability that can be used in battle. Each class will also have a passive weakness that will affect them the entirety of the game. Player can choose which class they’d like to play at the beginning and cannot change it. 
Enemy Class:
has attributes goldDrop that will drop a randomly generated amount of gold in a limit when their health reaches 0. enemyType will determine what kind of species the enemy is and will have a certain strength or weakness
NPC Class:
Contains recruitCost, isRecruited, strength, and dailogue attributes. Each NPC will be able to be recruited by the player when they encounter them on their travels randomly. They will have a cost to them and if bought, the player will have an option to utilize their 1 ability/strength. You can also talk with the companion for a lil background information. 1 companion at a time and player can dismiss them whenever theyd like to. NPC also accounts for the shopkeeper that can be found in the wild to trade gold for potions, and a resurrection stone. Shopkeepers cannot be recruited.
Combat:
currentTurn holds which characters turn is it.
Player holds the character of the player currently playing in the combat.
Enemy holds the character of the enemy currently in the combat.

attack is a function that simulates the attack, it depends on the two charcters levels, abilties, and choices.
useSpecialAbility allows the character to use its special ability to attack the other player, defend from what the other player, or empower the character itself. It’s heavily dependent on what the character has as a special ability.
useItem allows the character to use its special ability to attack the other player, defend from what the other player, or empower the character itself, other things might also include healing. 
flee is a function that a character can use to try and flee, if the charcter is in a position where it can flee the function will return true and the combat will finish.

Inventory:-
capacity holds how many items can the characters inventory hold.
items is an array that holds the current items in the inventory.
i holds the capacity of the items array.

addItem adds an item to the inventory.
removeItem removes an item from the inventory.
listItems returns a list of items that are currently in the inventory.
increaseCap is a helper function that will be used in the case that of capacity > i.

Item:-
name holds the name of the item.
type holds the type of the item.
value holds the price of the item or its general value.

use is a function that uses the item.

Area Abstract:-
areaName holds the name of the area.
areaLevel holds the level of the area. The higher the level the harder it is for the player to navigate and go through especially if their level is low.
enemyCount holds the number of enemies currently in the current area.

getName gets the area name.
getLev gets the area level.
getEnmC gets the number of enemies currently present in the area.
changeEnmC changes the number of enemies available in the area, either increments it or decreases it.

The children classes of the Area abstract class are currently empty as there is no clear vision on what to do with them, but each area has its own level and the player will unlock them as he progresses and reaches the end. 

 
## Phase III
 > BEFORE the meeting you should do the following:
 > * Update your class diagram from Phase II to include any feedback you received from your TA/grader.
 > * Considering the SOLID design principles, reflect back on your class diagram and think about how you can use the SOLID principles to improve your design. You should then update the README.md file by adding the following:
 >   * A new class diagram incorporating your changes after considering the SOLID principles.
 >   * For each update in your class diagram, you must explain in 3-4 sentences:
 >     * What SOLID principle(s) did you apply?
 >     * How did you apply it? i.e. describe the change.
 >     * How did this change help you write better code?
In our project, we plan to apply three of the SOLID priciples: Single Responsibility, Liskov's Substitution, and Interface Segregation. In the single responsibility principle,

In Liskov's substituiton principle, it can be apllied towards any of the classes we made within our program: such as area class, character class, and item class. Applying this change helps us write better code because as we create base classes and inherited classes, we become more mindful of how we implement each inherited class. If we are able to create a subclass and realize that we can replace our base class with said subclass, any possible error we might encounter prior using this principle could be avoided. 

The interface segregation priciple is applied to any of the base classes we created in our program as well. The change helps us write better code because as we implement classes we are conscious of how complex we are making them out to be. We don't want our subclasses to have function they don't need and with this principle, it helps prevent bad code. 

 > * Perform a new sprint plan like you did in Phase II.
 > * You should also make sure that your README file (and Project board) are up-to-date reflecting the current status of your project and the most recent class diagram. Previous versions of the README file should still be visible through your commit history.
 
> During the meeting with your reader you will discuss: 
 > * How effective your last sprint was (each member should talk about what they did)
 > * Any tasks that did not get completed last sprint, and how you took them into consideration for this sprint
 > * Any bugs you've identified and created issues for during the sprint. Do you plan on fixing them in the next sprint or are they lower priority?
 > * What tasks you are planning for this next sprint.

 
 > ## Final deliverable
 > All group members will give a demo to the reader during lab time. ou should schedule your demo on Calendly with the same reader who took your second scrum meeting. The reader will check the demo and the project GitHub repository and ask a few questions to all the team members. 
 > Before the demo, you should do the following:
 > * Complete the sections below (i.e. Screenshots, Installation/Usage, Testing)
 > * Plan one more sprint (that you will not necessarily complete before the end of the quarter). Your In-progress and In-testing columns should be empty (you are not doing more work currently) but your TODO column should have a full sprint plan in it as you have done before. This should include any known bugs (there should be some) or new features you would like to add. These should appear as issues/cards on your Project board.
 > * Make sure your README file and Project board are up-to-date reflecting the current status of your project (e.g. any changes that you have made during the project such as changes to your class diagram). Previous versions should still be visible through your commit history. 
 
 ## Screenshots
 > Screenshots of the input/output after running your application
 ## Installation/Usage
 > Instructions on installing and running your application
 ## Testing
 > How was your project tested/validated? If you used CI, you should have a "build passing" badge in this README.
 
