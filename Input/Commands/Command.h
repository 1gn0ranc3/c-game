#ifndef YOURPROJECTNAME_COMMAND_H
#define YOURPROJECTNAME_COMMAND_H
#include <string>

class Game;
class Command{
public:
    virtual std::string getCommand() = 0;
    virtual bool execute(Game* game)=0;
    virtual ~Command(){};
};

#endif //YOURPROJECTNAME_COMMAND_H
