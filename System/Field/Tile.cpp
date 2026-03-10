#include "Tile.h"
#include "Events.h"


Tile::Tile(bool passability, Event* event)
            : passability(passability), event(event)
    {}
    bool Tile::isPassable() const {
        return passability;
    }
    void Tile::setPassibility(bool value) {
        passability = value;
    }
    bool Tile::hasEvent() const {
    return event != nullptr;
}
    void Tile::setEvent(Event* newEvent) {
    event = newEvent;
}
    Event* Tile::getEvent() const {
    return event;
}
    Tile::~Tile(){
    if (hasEvent()){
        delete event;
    }
}
