#include "LevelSelection.h"
#include "../../Game/Game.h"
#include "../../Game/Output/NewGameMessage.h"
#include "../../System/Generation/Builder.h"
#include "../../System/Field/Field.h"
#include "../../System/Control/PlayerController.h"

LevelSelection::LevelSelection(int levelNumber)
    :levelNumber(levelNumber)
{}

bool LevelSelection::execute(Game *game) {
    if(levelNumber == 0){
        game->setState(GameState::Menu);
        return true;
    }

    Builder builder;
    game->setField(builder.build("Level"+std::to_string(levelNumber)));
    if (game->getField() == nullptr) {
        return false;
    }
    game->setController(builder.getController());
    game->setPlayer(builder.getPlayer());
    game->setState(GameState::InGame);
    game->sendMessage(new NewGameMessage(game->getField()->getHeight()
                                        ,game->getField()->getWidth()
                                        ,game->getController()->getPosition()));
    return true;
}

std::string LevelSelection::getCommand() {
    return "Level selection";
}