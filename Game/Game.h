

#ifndef YOURPROJECTNAME_GAME_H
#define YOURPROJECTNAME_GAME_H
#include "StateEnum.h"
#include <vector>
class Player;
class PlayerController;
class Builder;
class Field;
class InputManager;
class ReactionInterface;
class Event;
class GameError;
class OutputInterface;
class Position;
class LogInterface;
class MessageInterface;

class Game {
private:
    PlayerController* controller;
    GameState state;
    Field* field;
    Player* player;
    InputManager* manager;
    OutputInterface* output;
    std::vector<ReactionInterface*> reactions;
    std::vector<LogInterface*> loggers;
    bool stopped = false;
public:
    void isErrorAppearedOn(const GameError& error);
    void isMovedOn(Position from, Position to);
    void isEventTriggeredOn(Event* event);
    void isGameStateSetOn(GameState state);
    Game(InputManager* manager, OutputInterface* output);
    bool isDeath();
    bool isWin();
    void setOutput(OutputInterface* output);
    GameState getState() const;
    void addLogger(LogInterface* logger);
    void clearLogger();
    PlayerController* getController() const;
    void setController(PlayerController* controller);
    void setState(GameState newState);
    Player* getPlayer() const;
    Field* getField() const;
    void setPlayer(Player* player);
    void setField(Field* field);
    void addReaction(ReactionInterface* reaction);
    void removeReaction(ReactionInterface* reaction);
    void sendMessage(MessageInterface* message);
    void game();
    void stop();
    ~Game();
};
#endif //YOURPROJECTNAME_GAME_H
