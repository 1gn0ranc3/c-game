#include "Output.h"
#include "../System/Generation/Builder.h"
#include "Game.h"
#include "../System/Field/Field.h"
#include "../System/Field/Tile.h"
#include "../System/Control/PlayerController.h"
#include "../System/Field/Events.h"
#include "GameError.h"
#include <string>
#include <typeinfo>

void Output::printBuff(BuffEvent *buff) {
    std::cout << "Player buffed!" << "\n";
    if (buff->getDamageIncr() > 0) {
        std::cout << "Damage increased by: " << buff->getDamageIncr() << "\n";
    }
    if (buff->getArmorIncr() > 0) {
        std::cout << "Armor increased by: " << buff->getArmorIncr() << "\n";
    }
    if (buff->getDamageIncr() > 0) {
        std::cout << "Damage increased by: " << buff->getDamageIncr() << "\n";
    }
}
void Output::printDebuff(DebuffEvent *buff) {
    std::cout << "Player debuffed!" << "\n";
    if (buff->getDamageDecr() > 0) {
        std::cout << "Damage decreased by: " << buff->getDamageDecr() << "\n";
    }
    if (buff->getArmorDecr() > 0) {
        std::cout << "Armor decreased by: " << buff->getArmorDecr() << "\n";
    }
    if (buff->getDamageDecr() > 0) {
        std::cout << "Damage decreased by: " << buff->getDamageDecr() << "\n";
    }
}
void Output::printTeleportevent(TeleportEvent *teleport) {
    std::cout<<"Player teleported to: "<<teleport->getPosition().getLine()<<" "<<teleport->getPosition().getColumn()<<"\n";
}
void Output::printTrap(Trap *trap) {
    std::cout<<"Trapped!\n";
}

void Output::printError(const GameError &error) {
    std::cout<<error.getMessage()<<"\n";
}

void Output::printMap(Game* game) {
    for (int j=0; j<game->getField()->getHeight();j++){
        for (int i=0; i < game->getField()->getWidth();i++){
            if(game->getField()->getTile(j,i)->isPassable()) {                
                if (game->getController()->getPosition().getColumn()==i && game->getController()->getPosition().getLine()==j){
                    std::cout<<"@";
                    break;
                }
                else if(game->getField()->getEndPosition().getLine()==j && game->getField()->getEndPosition().getColumn()==i){
                    std::cout<<"0";
                }
                else if(game->getField()->getTile(j,i)->hasEvent()){
                    std::cout<<"$";
                }
                else {
                    std::cout << " ";
                }
            } else {
                std::cout<<"#";                    
            }
        }
        std::cout<<std::endl;
    }
    std::cout<<std::endl;
}

void Output::printMenu() {
    std::cout<<"Menu:\n1-Level selection\n2-Logger selection\n3-Exit\n";
}

void Output::printLevelSelection() {
    std::cout<<"Level selection:\n1. Level one-Hell's gate\n2. Level two-Maelstrom\nType the number of level (0 for return to main menu)\n";
}

void Output::printExit() {
    std::cout<<"Thank you for playing\n";
}

void Output::printLogSelection() {
    std::cout << "Log selection:\n1. Console \n2. File \n3. ConsoleAndFile \n4. Nowhere \n5. DontChange \n";
}

void Output::printEventInfo(Event* event){
    std::string info=typeid(*event).name();
    if (info=="class BuffEvent"){
        printBuff(dynamic_cast<BuffEvent*>(event));
    }
    else if (info=="class DebuffEvent"){
        printDebuff(dynamic_cast<DebuffEvent*>(event));
    }
    else if (info=="class TeleportEvent"){
        printTeleportevent(dynamic_cast<TeleportEvent*>(event));
    }
    else if (info=="class Trap"){
        printTrap(dynamic_cast<Trap*>(event));
    }
}
