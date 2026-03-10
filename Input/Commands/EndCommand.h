//
// Created by andru on 07.11.2023.
//

#ifndef YOURPROJECTNAME_ENDCOMMAND_H
#define YOURPROJECTNAME_ENDCOMMAND_H
#include "Command.h"

class Game;
class EndCommand :public Command{
public:
    std::string getCommand() override;
    bool execute(Game* game) override;
};
#endif //YOURPROJECTNAME_ENDCOMMAND_H
