#include "LogSelection.h"
#include "../../Game/Game.h"
#include "../../ConsoleLog.h"
#include "../../FileLog.h"
#include "../../NullLog.h"

const std::string LogSelection::filename = "Log.txt";

LogSelection::LogSelection(LogChoice choice)
    :choice(choice)
{}

bool LogSelection::execute(Game* game) {
    switch (choice) {
        case LogChoice::Console:
            game->clearLogger();
            game->addLogger(new ConsoleLog());
            game->setState(GameState::Menu);
            return true;
        case LogChoice::File:
            game->clearLogger();
            game->addLogger(new FileLog(filename));
            game->setState(GameState::Menu);
            return true;
        case LogChoice::ConsoleAndFile:
            game->clearLogger();
            game->addLogger(new ConsoleLog());
            game->addLogger(new FileLog(filename));
            game->setState(GameState::Menu);
            return true;
        case LogChoice::Nowhere:
            game->clearLogger();
            game->addLogger(new NullLog());
            game->setState(GameState::Menu);
            return true;
        case LogChoice::DontChange:
            game->setState(GameState::Menu);
            return true;
    }
    return false; 
}

std::string LogSelection::getCommand() {
    return "Log selection";
}