#ifndef TILE_H
#define TILE_H
#pragma once


class Event;

class Tile{
private:
    bool passability;
    Event* event;
public:
    Tile(bool passability = false, Event* event=nullptr);
    bool isPassable() const;
    void setPassibility(bool value);
    bool hasEvent() const;
    void setEvent(Event* newEvent);
    Event* getEvent() const;
    ~Tile();
};
#endif