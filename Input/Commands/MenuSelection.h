#pragma once
#include "Command.h"

enum class MenuItem{
    LevelSelection=1,
    LogSelection=2,
    Exit=3
};
class MenuSelection :public Command{
private:
    MenuItem item;
public:
    std::string getCommand() override;
    MenuSelection(MenuItem item);
    bool execute(Game *game) override;
};

