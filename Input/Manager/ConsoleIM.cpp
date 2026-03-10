#include "ConsoleIM.h"
#include "../Commands/MenuSelection.h"
#include "../Commands/LevelSelection.h"
#include "../Commands/Move.h"
#include "../../Game/StateEnum.h"
#include "../../Game/Game.h"
#include <limits>
#include <iostream>
#include "../Commands/NullCommand.h"
#include "../Commands/EndCommand.h"
#include "../../Game/GameError.h"
#include "../Commands/LogSelection.h"
#include "../../Game/Output/KeyDownSuccess.h"


Command* ConsoleInputManager::createMenuCommand(Game *game, char symbol) {
    while (true){
        int menuNumber = symbol - '0';
        if (std::cin){
            auto command = new MenuSelection(static_cast<MenuItem>(menuNumber));
            game->sendMessage(new KeyDownSuccess(symbol, command));
            return command;
        }
        game->isErrorAppearedOn(GameError("Invalid menu Item"));
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<int>::max(), '\n');
        std::cin >> symbol;
    }
}

Command* ConsoleInputManager::createLevelSelectCommand(Game *game, char symbol){
    while (true){
        int levelNumber = symbol - '0';
        if (std::cin){
            auto command = new LevelSelection(levelNumber);            
            game->sendMessage(new KeyDownSuccess(symbol, command));
            return command;
        }
        game->isErrorAppearedOn(GameError("Invalid level number"));
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<int>::max(), '\n');
        std::cin >> symbol;
    }
}


Command* ConsoleInputManager::createInGameCommand(Game *game, char symbol) {
    Command* command = nullptr;
    switch (symbol) {
        case 'w':
            command = new Move(Direction::Up);
            break;
        case 's':
            command = new Move(Direction::Down);
            break;
        case 'a':
            command = new Move(Direction::Left);
            break;
        case 'd':
            command = new Move(Direction::Right);
            break;
    }
    if(command == nullptr) {
        command = new NullCommand();
    }
    game->sendMessage(new KeyDownSuccess(symbol, command));
    return command;
}

Command* ConsoleInputManager::createExitCommand(Game *game, char symbol){
    auto command = new EndCommand();    
    game->sendMessage(new KeyDownSuccess(symbol, command));
    return command;
}

Command* ConsoleInputManager::createLogSelectCommand(Game* game, char symbol) {
    while (true) {
        int menuNumber = symbol - '0';
        if (std::cin) {
            auto command = new LogSelection(static_cast<LogChoice>(menuNumber));
            game->sendMessage(new KeyDownSuccess(symbol, command));
            return command;
        }
        game->isErrorAppearedOn(GameError("Invalid menu Item"));
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<int>::max(), '\n');
        std::cin >> symbol;
    }
}



Command *ConsoleInputManager::getCommand(Game *game) {
    char input;
    std::cin >> input;
    switch (game->getState()) {
        case GameState::Menu:
            return createMenuCommand(game, input);
        case GameState::LevelSelect:
            return createLevelSelectCommand(game, input);
        case GameState::InGame:
            return createInGameCommand(game, input);
        case GameState::Exit:
            return createExitCommand(game, input);
        case GameState::LogSelection:
            return createLogSelectCommand(game, input);
    }
    return nullptr;
}

