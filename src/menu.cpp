#include "../header/menu.h"
#include <termios.h>

menu::menu() {
    this->input = 0;
    this->valid = 0;
}

char menu::getInput() {
    system("stty raw"); // Allow raw inputs
    this->input = getchar();
    system("stty cooked"); // Go back to normal
    std::cout << '\b'; // Remove the input from screen -> this will get replaced by something else after
    this->processCommand(this->input);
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
