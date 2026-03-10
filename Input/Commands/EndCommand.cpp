#include "../../Game/Game.h"
#include "EndCommand.h"

bool EndCommand::execute(Game *game) {
    game->setState(GameState::Menu);
    return true;
}

std::string EndCommand::getCommand() {
    return "End";
}