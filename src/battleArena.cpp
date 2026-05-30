#include "../header/battleArena.h"
#include <iostream>
#include "../header/combatPrint.h"
#include "../header/combat.h"


void battleArena::insideArena(){
    cout << "Welcome to the arena!" << endl;
    cout << "Here you can fight with random enemies and gain XP." << endl;

    int input;
    cout << "To fight press 1, to go back to where you came from press 2" << endl;
     while (!(cin >> input) || input != 1 || input != 2) {
        cout << "Please pick a valid number between 1 & 2." << endl;;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    if (input == 1){
        //Combat* combat = new Combat(,);
        //delete combat;
        // implement combat mech
    }

    // implement go back
}