#include <iostream>
#include "Home.h"
#include "Mode.h"

int main() {
    Home home;

    home.setMode(new NormalMode());

    char choice;

    while (true) {
        std::cout << "\n=== MODE MENU ===\n";
        std::cout << "[N] Normal mode\n";
        std::cout << "[E] Evening mode\n";
        std::cout << "[P] Party mode\n";
        std::cout << "[C] Cinema mode\n";
        std::cout << "[S] Show home status\n";
        std::cout << "[Q] Quit\n";
        std::cout << "Select: ";
        std::cin >> choice;
        choice = std::toupper(choice);

        if (choice == 'N') home.setMode(new NormalMode());
        else if (choice == 'E') home.setMode(new EveningMode());
        else if (choice == 'P') home.setMode(new PartyMode());
        else if (choice == 'C') home.setMode(new CinemaMode());
        else if (choice == 'S') home.printStatus();
        else if (choice == 'Q') break;
        else std::cout << "Invalid!\n";
    }

    return 0;
}
