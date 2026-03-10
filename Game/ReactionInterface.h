#ifndef YOURPROJECTNAME_REACTIONINTERFACE_H
#define YOURPROJECTNAME_REACTIONINTERFACE_H

#include "../System/Control/Position.h"
#include "StateEnum.h"
class Event;
class GameError;
class ReactionInterface{
public:

    void virtual isMoved(Position from, Position to)=0;
    void virtual isEventTriggered(Event* event)=0;
    void virtual isGameStateSet(GameState state)=0;
    void virtual isErrorAppeared(const GameError& error)=0;
    virtual ~ReactionInterface(){};
};


#endif //YOURPROJECTNAME_REACTION_H
