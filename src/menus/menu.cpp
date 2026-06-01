#include "../../header/menus/menu.h"

menu::menu() {
    this->input = 0;
    this->valid = 0;
}

char menu::getInput() {
    system("stty raw"); // Allow raw inputs
    this->input = getchar();
    system("stty cooked"); // Go back to normal
    std::cout << "\b \b"; // Remove the input from screen -> this will get replaced by something else after
    if(this->input == 'r' || this->input == 'R') this->resetScreen(); // If R is pressed ever, it resets the screen
    else this->processCommand(this->input);
    return this->input;
}

bool menu::getValidity() {
    bool copy = this->valid;
    this->valid = 0; // Remove validity, as the input has been used now
    return copy; // Return the old value
}

void menu::resetScreen() {
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w); // Get terminal size
    this->outputMenu();
}

void menu::softReset() {
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w); // Get terminal size
}
