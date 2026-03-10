//
// Created by andru on 28.10.2023.
//

#ifndef YOURPROJECTNAME_OUTPUT_H
#define YOURPROJECTNAME_OUTPUT_H
#include <iostream>
#include "OutputInteface.h"
class Event;
class BuffEvent;
class DebuffEvent;
class TeleportEvent;
class Trap;
class Game;
class GameError;

class Output :public OutputInterface{
private:
    void printBuff(BuffEvent* buff);
    void printDebuff(DebuffEvent* debuff);
    void printTeleportevent(TeleportEvent* teleport);
    void printTrap(Trap* trap);
public:
    void printLogSelection() override;
    void printMenu() override;
    void printLevelSelection() override;
    void printExit() override;
    void printMap(Game* game) override;
    void printEventInfo(Event* event) override;
    void printError(const GameError& error) override;
    ~Output(){};
};
#endif //YOURPROJECTNAME_OUTPUT_H
