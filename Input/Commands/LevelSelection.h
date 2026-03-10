//
// Created by andru on 24.10.2023.
//

#ifndef YOURPROJECTNAME_LEVELSELECTION_H
#define YOURPROJECTNAME_LEVELSELECTION_H
#include "Command.h"

class LevelSelection :public Command{
private:
    int levelNumber;
public:
    std::string getCommand() override;
    LevelSelection(int LevelNumber);
    bool execute(Game *game) override;
};
#endif //YOURPROJECTNAME_LEVELSELECTION_H
