#ifndef YOURPROJECTNAME_INPUTMANAGER_H
#define YOURPROJECTNAME_INPUTMANAGER_H
class Game;
class Command;

class InputManager{
public:
    virtual Command* getCommand(Game* game)=0;
    virtual ~InputManager(){};
};


#endif //YOURPROJECTNAME_INPUTMANAGER_H
