#ifndef MODE_H
#define MODE_H

#include <string>
#include <iostream>

class Home;

class Mode {
public:
    virtual ~Mode() {}
    virtual void enter(Home* home) = 0;
    virtual void exit(Home* home) = 0;
    virtual std::string getName() const = 0;

    virtual void apply(Home* home) = 0;
};

class NormalMode : public Mode {
public:
    void enter(Home* home);
    void exit(Home* home);
    std::string getName() const { return "Normal"; }
    void apply(Home* home);
};

class EveningMode : public Mode {
public:
    void enter(Home* home);
    void exit(Home* home);
    std::string getName() const { return "Evening"; }
    void apply(Home* home);
};

class PartyMode : public Mode {
public:
    void enter(Home* home);
    void exit(Home* home);
    std::string getName() const { return "Party"; }
    void apply(Home* home);
};

class CinemaMode : public Mode {
public:
    void enter(Home* home);
    void exit(Home* home);
    std::string getName() const { return "Cinema"; }
    void apply(Home* home);
};

#endif