#ifndef PLAYERCONTROLLER_H
#define PLAYERCONTROLLER_H
#pragma once


#include "Position.h"


class Player;
class Field;
class Game;

class PlayerController {
private:
    Player *player;
    Position position;
    Field *field;
    Game* game;
public:
    PlayerController(Player *player, Position position, Field *field);
    void setGame(Game* game);
    Player *getPlayer() const;
    Position getPosition() const;
    void move(Direction direction);
    void toPosition(Position position);
};
#endif
