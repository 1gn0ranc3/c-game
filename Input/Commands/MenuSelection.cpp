#include "MenuSelection.h"
#include "../../Game/Game.h"
#include <cstdlib>

MenuSelection::MenuSelection(MenuItem item)
    : item(item)
{}
bool MenuSelection::execute(Game *game) {
    switch (item) {
        case MenuItem::LevelSelection:
            game->setState(GameState::LevelSelect);
            return true;
        case MenuItem::Exit:
            game->stop();
            return true;
        case MenuItem::LogSelection:
            game->setState(GameState::LogSelection);
            return true;
    }
    return false;
}

std::string MenuSelection::getCommand() {
    return "Menu";
}