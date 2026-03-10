

#ifndef YOURPROJECTNAME_BUILDER_H
#define YOURPROJECTNAME_BUILDER_H
#pragma once
#include <string>
#include <fstream>
#include <stdexcept>
class Event;
class PlayerController;
class Player;
class Field;
class InputManager;
class OutputInterface;

class Builder{
private:
    PlayerController* controller;
    Player* player;
    Player* configPlayer();
public:
    Player* getPlayer();
    PlayerController* getController();
    Field* build(const std::string& levelname);
};

#endif //YOURPROJECTNAME_BUILDER_H
