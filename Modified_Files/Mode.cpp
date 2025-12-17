#include "Mode.h"
#include "Home.h"

void NormalMode::enter(Home* home) {
    std::cout << "[MODE] Entering NORMAL mode.\n";
}
void NormalMode::exit(Home* home) {
    std::cout << "[MODE] Exiting NORMAL mode.\n";
}
void NormalMode::apply(Home* home) {
    home->setLight(true);
    home->setTV(false);
    home->setMusic(false);
}


void EveningMode::enter(Home* home) {
    std::cout << "[MODE] Entering EVENING mode.\n";
}
void EveningMode::exit(Home* home) {
    std::cout << "[MODE] Exiting EVENING mode.\n";
}
void EveningMode::apply(Home* home) {
    home->setLight(false);
    home->setTV(false);
    home->setMusic(false);
}

void PartyMode::enter(Home* home) {
    std::cout << "[MODE] Entering PARTY mode.\n";
}
void PartyMode::exit(Home* home) {
    std::cout << "[MODE] Exiting PARTY mode.\n";
}
void PartyMode::apply(Home* home) {
    home->setLight(true);
    home->setTV(false);
    home->setMusic(true);
}

void CinemaMode::enter(Home* home) {
    std::cout << "[MODE] Entering CINEMA mode.\n";
}
void CinemaMode::exit(Home* home) {
    std::cout << "[MODE] Exiting CINEMA mode.\n";
}
void CinemaMode::apply(Home* home) {
    home->setLight(false);
    home->setTV(true);
    home->setMusic(false);
}
