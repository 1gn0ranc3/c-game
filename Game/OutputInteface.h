//
// Created by andru on 03.11.2023.
//

#ifndef YOURPROJECTNAME_OUTPUTINTEFACE_H
#define YOURPROJECTNAME_OUTPUTINTEFACE_H
class Event;
class Game;
class GameError;
class OutputInterface{
public:
    void virtual printMenu()=0;
    void virtual printLogSelection() = 0;
    void virtual printLevelSelection()=0;
    void virtual printExit()=0;
    void virtual printMap(Game* game)=0;
    void virtual printEventInfo(Event* event)=0;
    void virtual printError(const GameError& error)=0;
    virtual ~OutputInterface(){};
};
#endif //YOURPROJECTNAME_OUTPUTINTEFACE_H
