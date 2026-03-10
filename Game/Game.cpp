#include <iostream>
#include "../System/Generation/Builder.h"
#include "../System/Field/Field.h"
#include "../Entity/Player.h"
#include "../System/Control/PlayerController.h"
#include "../System/Control/Position.h"
#include "StateEnum.h"
#include "Game.h"
#include "../Entity/Player.h"
#include "../Input/Manager/ConsoleIM.h"
#include "../Input/Commands/LevelSelection.h"
#include "Reaction.h"
#include "ReactionInterface.h"
#include "OutputInteface.h"
#include "Output.h"
#include "../LogsInterface.h"
#include "../NullLog.h"
#include "Output/WinMessage.h"
#include "Output/LoseMessage.h"
#include "GameError.h"

Game::Game(InputManager* manager, OutputInterface* output)
        : controller(nullptr)
        , field(nullptr)
        , player(nullptr)
        , manager(manager)
        , output(output)
{
    loggers.push_back(new NullLog);
    reactions.push_back(new Reaction(output, this));
    setState(GameState::Menu);
}
void Game::isMovedOn(Position from, Position to) {
    for (std::size_t i=0; i<reactions.size();i++){
        reactions[i]->isMoved(from,to);
    }
}
void Game::isEventTriggeredOn(Event *event) {
    for (std::size_t i=0; i<reactions.size();i++){
        reactions[i]->isEventTriggered(event);
    }
}
void Game::addReaction(ReactionInterface *reaction) {
    reactions.push_back(reaction);
}
void Game::removeReaction(ReactionInterface *reaction) {
    int index=-1;
    for (std::size_t i=0; i<reactions.size();i++){
        if(reactions[i]==reaction){
            index=i;
        }
    }
    if (index>=0){
        reactions.erase(reactions.begin()+index);
    }
}

PlayerController* Game::getController() const{
    return controller;
}

void Game::addLogger(LogInterface* logger) {
    loggers.push_back(logger);
}

void Game::clearLogger() {
    for (int i=0;i<loggers.size();i++){
        delete loggers[i];
    }
    loggers.clear();
}

Player* Game::getPlayer() const {
    return player;
}

Field* Game::getField() const {
    return field;
}
void Game::setPlayer(Player *player) {
    this->player=player;
}
void Game::setField(Field *field)  {
    this->field=field;
}
void Game::setController(PlayerController* controller) {
    this->controller = controller;
    this->controller->setGame(this);
}

GameState Game::getState() const{
        return state;
}

void Game::setState(GameState newState) {
    state = newState;
    isGameStateSetOn(state);
}

bool Game::isDeath(){
    return player->getCurrentHealth()==0;
}
bool Game::isWin(){
    return controller->getPosition().getLine()==field->getEndPosition().getLine()&&
            controller->getPosition().getColumn()==field->getEndPosition().getColumn();
}

void Game::isErrorAppearedOn(const GameError &error) {
    for (std::size_t i=0; i<reactions.size();i++){
        reactions[i]->isErrorAppeared(error);
    }
}

void Game::isGameStateSetOn(GameState state){
    for (std::size_t i=0; i<reactions.size();i++){
        reactions[i]->isGameStateSet(state);
    }
}

void Game::setOutput(OutputInterface* output) {
    this->output=output;
}

void Game::game() {
    while (!stopped) {
        Command* command=manager->getCommand(this);
        if(!command->execute(this))
            output->printError(GameError("Command can't be executed!\n"));
        delete command;
        if (state==GameState::InGame&&(isDeath() || isWin())){
            if(isWin())
                sendMessage(new WinMessage( player->getCurrentHealth()
                                          , player->getScore()
                                          , player->getMeleeDamage()
                                          , player->getRangedDamage()
                                          , player->getArmor()
                                          , player->getRangedCooldown()));
            if(isDeath())
                sendMessage(new LoseMessage(controller->getPosition()));
            setState(GameState::Menu);            
        }
    }
};

Game::~Game() {
    for (std::size_t i=0; i<reactions.size();i++){
        delete reactions[i];
    }
    clearLogger();
    delete output;
    delete manager;
    delete field;
    delete player;
    delete controller;
}

void Game::sendMessage(MessageInterface* message) {
    for (int i=0; i<loggers.size();i++){
        loggers[i]->logMessage(message);
    }
}

void Game::stop() {
    stopped = true;
}