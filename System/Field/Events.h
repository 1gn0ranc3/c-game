
#ifndef YOURPROJECTNAME_EVENTS_H
#define YOURPROJECTNAME_EVENTS_H
#include "../Control/Position.h"


class PlayerController;
class Player;

class Event{
public:
    virtual void triggerEvent(Player* player) = 0;
    virtual ~Event() {}
};

class BuffEvent : public Event{
private:
    int hpIncrease;
    int armorIncrease;
    int damageIncrease;
public:
    BuffEvent(int hpIncrease, int armorIncrease, int damageIncrease);
    int getArmorIncr() const;
    int getHPIncr() const;
    int getDamageIncr() const;
    void triggerEvent(Player* player) override;
};

class DebuffEvent : public Event{
private:
    int hpDecrease;
    int armorDecrease;
    int damageDecrease;
public:
    DebuffEvent(int hpDecrease, int armorDecrease, int damageDecrease);
    int getArmorDecr() const;
    int getHPDecr() const;
    int getDamageDecr() const;
    void triggerEvent(Player* player) override;
};

class TeleportEvent : public Event{
private:
    PlayerController* controller;
    Position position;
public:
    TeleportEvent(PlayerController* controller, Position position);
    Position getPosition() const;
    void triggerEvent(Player* player) override;
};

class Trap : public Event{
public:
    void triggerEvent(Player* player) override;
};

#endif //YOURPROJECTNAME_EVENTS_H