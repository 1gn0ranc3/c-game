#include "../Field/Field.h"
#include "../Control/PlayerController.h"
#include "../Field/Events.h"
#include "Builder.h"
#include "../Field/Tile.h"
#include "../../Entity/Player.h"
#include "../../Input/Manager/ConsoleIM.h"
#include "../../Game/Output.h"


Player* Builder::configPlayer(){
    std::ifstream ev("Player.txt");
    if (!ev) {
        return nullptr;
    }
    int mhp, armor, rdamage, mdamage, rcd, atrng;
    std::string type;
    int amount;
    ev>>amount;
    ev>>mhp>>armor>>rdamage>>mdamage>>rcd>>atrng;
    ev.close();
    return new Player(mhp, mdamage, rdamage, armor, rcd, atrng);
}

Player* Builder::getPlayer(){
    return player;
}

PlayerController* Builder::getController(){
    return controller;
}

Field* Builder::build(const std::string& levelname) {
    std::ifstream inp(levelname + "/Map.txt");
    if (!inp) {
        return nullptr;
    }
    char simb;

    int line = 1;
    int column = 0;
    while (inp) {
        simb=inp.get();
        if (simb == '\n') {
            column = 0;
            line++;
        } else {
            column++;
        }
    }
    inp.close();
    column--;
    Field *field = new Field(line, column);
    inp = std::ifstream(levelname + "/Map.txt");
    for (int i = 0; i < line; i++) {
        for (int j = 0; j < column; j++) {
            inp >> simb;
            if (simb == '.') {
                field->getTile(i, j)->setPassibility(true);
            } else if (simb == '0') {
                field->setStart(Position(i, j));
                field->getTile(i, j)->setPassibility(true);
            } else if (simb == '8') {
                field->getTile(i, j)->setPassibility(true);
                field->setEnd(Position(i, j));
            }
        }
    }
    inp.close();
    std::ifstream ev(levelname+"/Events.txt");
    if (!ev) {
        delete field;
        return nullptr;
    }
    int x,y;
    int newx, newy;
    int hp, armor, damage;
    std::string type;
    int amount;
    ev>>amount;
    player=configPlayer();
    if (player== nullptr){
        delete field;
        return nullptr;
    }
    controller=new PlayerController(player, field->getStartPosition(), field);
    for (int i=0; i<amount; i++){
        ev>>type>>x>>y;
        Event* event;
        event = nullptr;
        if (type=="b"){
            ev>>hp>>armor>>damage;
            event=new BuffEvent(hp,armor,damage);
        }
        if (type=="d"){
            ev>>hp>>armor>>damage;
            event=new DebuffEvent(hp,armor,damage);
        }
        if (type=="t"){
            ev>>newx>>newy;
            event=new TeleportEvent(controller,Position(newx,newy));
        }
        if (type=="l") {
            event= new Trap();
        }
        field->getTile(x,y)->setEvent(event);
    }
    ev.close();
    return field;
}