#include "Home.h"
#include "Mode.h"

Home::Home() : currentMode_(0) {
    light_.power = false;
    tv_.power = false;
    music_.power = false;

    initializeAlwaysOnDevices();
}

Home::~Home() {
    if (currentMode_)
        delete currentMode_;
}

void Home::initializeAlwaysOnDevices() {
    camera_.power = true;
    detectors_.power = true;
}

void Home::setMode(Mode* newMode) {
    if (!newMode) return;

    if (currentMode_)
        currentMode_->exit(this);

    delete currentMode_;
    currentMode_ = newMode;

    currentMode_->enter(this);
    currentMode_->apply(this);
}

void Home::setLight(bool on) {
    light_.power = on;
    std::cout << "[DEVICE] Light turned " << (on ? "ON" : "OFF") << "\n";
}

void Home::setTV(bool on) {
    tv_.power = on;
    std::cout << "[DEVICE] TV turned " << (on ? "ON" : "OFF") << "\n";
}

void Home::setMusic(bool on) {
    music_.power = on;
    std::cout << "[DEVICE] Music turned " << (on ? "ON" : "OFF") << "\n";
}

void Home::printStatus() const {
    std::cout << "\n===== HOME STATUS =====\n";
    std::cout << "Mode: " 
              << (currentMode_ ? currentMode_->getName() : "None") << "\n";

    std::cout << "Light: " << (light_.power ? "ON" : "OFF") << "\n";
    std::cout << "TV: " << (tv_.power ? "ON" : "OFF") << "\n";
    std::cout << "Music: " << (music_.power ? "ON" : "OFF") << "\n";

    std::cout << "Camera: ON\n";
    std::cout << "Detectors: ON\n";
    std::cout << "=======================\n\n";
}
