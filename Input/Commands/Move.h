

#ifndef YOURPROJECTNAME_MOVE_H
#define YOURPROJECTNAME_MOVE_H
#include "../../System/Control/Position.h"
#include "Command.h"

class Move :public Command{
private:
    Direction direction;
public:
    std::string getCommand() override;
    Move(Direction direction);
    bool execute(Game *game) override;
};
#endif //YOURPROJECTNAME_MOVE_H
