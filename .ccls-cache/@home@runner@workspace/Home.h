#ifndef HOME_H
#define HOME_H

#include <vector>
#include <string>
#include <iostream>

class Mode;


struct DeviceState {
    bool power;
};


class Home {
private:
    
    Mode* currentMode_;

    
    DeviceState light_;
    DeviceState tv_;
    DeviceState music_;
    DeviceState camera_;
    DeviceState detectors_;

public:
    Home();
    ~Home();

    
    void setMode(Mode* newMode);
    Mode* getMode() const { return currentMode_; }

    
    void setLight(bool on);
    void setTV(bool on);
    void setMusic(bool on);

    bool getLight() const { return light_.power; }
    bool getTV() const { return tv_.power; }
    bool getMusic() const { return music_.power; }

    
    void initializeAlwaysOnDevices();

    
    void printStatus() const;
};

#endif
