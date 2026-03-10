#include "Reaction.h"
#include "OutputInteface.h"
#include "../System/Control/Position.h"

Reaction::Reaction(OutputInterface *output, Game *game)
    :output(output), game(game)
    {}

void Reaction::isMoved(Position from, Position to) {
    output->printMap(game);
}

void Reaction::isEventTriggered(Event *event) {
    output->printEventInfo(event);
}

void Reaction::isErrorAppeared(const GameError &error) {
    output->printError(error);
}

void Reaction::isGameStateSet(GameState state) {
    switch (state) {
        case GameState::Menu:
            output->printMenu();
            break;
        case GameState::LevelSelect:
            output->printLevelSelection();
            break;
        case GameState::InGame:
            output->printMap(game);
            break;
        case GameState::Exit:
            output->printExit();
            break;
        case GameState::LogSelection:
            output->printLogSelection();
            break;
    }
}

