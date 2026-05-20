#include "../header/mainMenu.h"
#include <thread> // Needed to pause time
#include <chrono> // Needed for time

int main() {
    mainMenu main_menu;
    char userIn = 0;
    do {
        userIn = main_menu.getInput();
    } while(!main_menu.getValidity());
    std::this_thread::sleep_for(std::chrono::seconds(1)); // Keep output for 1 second before changing screen
    return 0;
}