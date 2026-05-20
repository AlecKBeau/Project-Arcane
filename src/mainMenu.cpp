#include "../header/mainMenu.h"

#define RESET   "\033[0m"
#define CLEAR   "\033[2J"
#define CLRSCRL "\033[3J"
#define ERASE   "\033[K"
#define HOME    "\033[H"
#define BLUE    "\033[34m"
#define GREEN   "\033[32m"
#define RED     "\033[31m"

mainMenu::mainMenu() {
    this->outputMenu();
}

void mainMenu::outputMenu() {
    struct winsize w;
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w); // Get terminal size
    std::cout << CLEAR << CLRSCRL << HOME; // Clear current screen, clear everything above screen, move cursor top left (home)

    std::cout << BLUE << std::setw((w.ws_col - 8) / 2 + 8) << "Continue" << RESET << std::endl;
    std::cout << std::setw((w.ws_col - 14) / 2 + 14) << "(Press 1 or C)";

    std::cout << GREEN << "\n\n" << std::setw((w.ws_col - 8) / 2 + 8) << "New Game" << RESET << std::endl;
    std::cout << std::setw((w.ws_col - 14) / 2 + 14) << "(Press 2 or N)";

    std::cout << "\n\n" << std::setw((w.ws_col - 7) / 2 + 7) << "Options" << std::endl;
    std::cout << std::setw((w.ws_col - 14) / 2 + 14) << "(Press 3 or O)";

    std::cout << RED << "\n\n" << std::setw((w.ws_col - 4) / 2 + 4) << "Quit" << RESET << std::endl;
    std::cout << std::setw((w.ws_col - 16) / 2 + 16) << "(Press ESC or Q)";

    std::cout << "\n\n" << std::setw((w.ws_col - 12) / 2 + 12) << "Your Input: ";
}

void mainMenu::processCommand(char in) {
    struct winsize w;
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w); // Get terminal size
    // '\r' moves the cursor to the left of the terminal
    // ERASE removes the whole line of text starting at the cursor
    if(in == '1' || in == 'c' || in == 'C') {
        std::cout << '\r' << ERASE << BLUE << std::setw((w.ws_col - 9) / 2 + 9) << "Continue!" << RESET << std::endl;
        this->valid = 1;
    } else if(in == '2' || in == 'n' || in == 'N') {
        std::cout << '\r' << ERASE << GREEN << std::setw((w.ws_col - 9) / 2 + 9) << "New Game!" << RESET << std::endl;
        this->valid = 1;
    } else if(in == '3' || in == 'o' || in == 'O') {
        std::cout << '\r' << ERASE << std::setw((w.ws_col - 7) / 2 + 7) << "Options" << std::endl;
        this->valid = 1;
    } else if(in == 'q' || in == 'Q' || in == 27) {
        std::cout << '\r' << ERASE << RED << std::setw((w.ws_col - 14) / 2 + 14) << "Quitting..." << RESET << std::endl;
        this->valid = 1;
    } else {
        this->valid = 0;
    }
}
