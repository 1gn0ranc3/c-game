//
// Created by andru on 27.10.2023.
//

#ifndef YOURPROJECTNAME_NULLCOMMAND_H
#define YOURPROJECTNAME_NULLCOMMAND_H
#include "Command.h"

class NullCommand :public Command{
    std::string getCommand() override;
    bool execute(Game *game) override;
};
#endif //YOURPROJECTNAME_NULLCOMMAND_H
