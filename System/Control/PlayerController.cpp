#include "PlayerController.h"
#include "../Field/Field.h"
#include "../../Entity/Player.h"
#include "../Field/Tile.h"
#include "../Field/Events.h"
#include "../../Game/Game.h"

PlayerController::PlayerController(Player *player, Position position, Field *field)
: player(player), position(position), field(field), game(nullptr) {}

Player* PlayerController::getPlayer() const {
    return player;
}

Position PlayerController::getPosition() const {
    return position;
}

void PlayerController::setGame(Game *game) {
    this->game=game;
}

void PlayerController::move(Direction direction) {
    int newLine = position.getLine();
    int newColumn = position.getColumn();

    switch (direction) {
        case Direction::Up:
            newLine--;
            break;
        case Direction::Down:
            newLine++;
            break;
        case Direction::Right:
            newColumn++;
            break;
        case Direction::Left:
            newColumn--;
            break;
    }

    if (newLine >= 0 && newLine < field->getHeight() && newColumn >= 0 && newColumn < field->getWidth()) {
        Tile* tile = field->getTile(newLine, newColumn);
        if (tile->isPassable()) {
            Position from=this->getPosition();
            position.setColumn(newColumn);
            position.setLine(newLine);
            game->isMovedOn(from, position);
            if (tile->hasEvent()) {
                tile->getEvent()->triggerEvent(player);
                game->isEventTriggeredOn(tile->getEvent());
                tile->setEvent(nullptr);
            }
        }
    }
}

void PlayerController::toPosition(Position position){
    Tile* tile = field->getTile(position);
    if (tile->isPassable()) {
        Position from=this->getPosition();
        this->position.setLine(position.getLine());
        this->position.setColumn(position.getColumn());
        game->isMovedOn(from, position);
        if (tile->hasEvent()) {
            tile->getEvent()->triggerEvent(player);
            game->isEventTriggeredOn(tile->getEvent());
        }
    }
}
