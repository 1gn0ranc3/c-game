#ifndef YOURPROJECTNAME_REACTION_H
#define YOURPROJECTNAME_REACTION_H
#include "ReactionInterface.h"
#include "OutputInteface.h"
#include "StateEnum.h"
class Position;
class Event;
class GameError;

class Reaction :public ReactionInterface{
private:
    OutputInterface* output;
    Game* game;
public:
    Reaction(OutputInterface* output, Game* game);
    void isMoved(Position from, Position to) override;
    void isEventTriggered(Event* event) override;
    void isGameStateSet(GameState state) override;
    void isErrorAppeared(const GameError& error)override;
};
#endif //YOURPROJECTNAME_REACTION_H
