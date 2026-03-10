#ifndef YOURPROJECTNAME_CONSOLEIM_H
#define YOURPROJECTNAME_CONSOLEIM_H

#include "InputManager.h"

class ConsoleInputManager :public InputManager{
private:
    Command* createMenuCommand(Game *game, char symbol);
    Command* createLevelSelectCommand(Game *game, char symbol);
    Command* createInGameCommand(Game *game, char symbol);
    Command* createExitCommand(Game *game, char symbol);
    Command* createLogSelectCommand(Game* game, char symbol);
public:
    Command * getCommand(Game *game) override;
};

#endif