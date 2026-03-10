#include "Move.h"
#include "../../System/Control/PlayerController.h"
#include "../../Game/Game.h"

Move::Move(Direction direction)
    : direction(direction)
    {}

bool Move::execute(Game *game) {
    game->getController()->move(direction);
    return true;
}

std::string Move::getCommand() {
    return "Move";
}