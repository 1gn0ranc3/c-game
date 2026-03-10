#include "../../Entity/Player.h"
#include "../Control/PlayerController.h"
#include "Events.h"





BuffEvent::BuffEvent (int hpIncrease, int armorIncrease, int damageIncrease)
            :hpIncrease(hpIncrease), armorIncrease(armorIncrease), damageIncrease(damageIncrease)
    {}
    void BuffEvent::triggerEvent(Player* player) {
        player->setArmor(player->getArmor()+armorIncrease);
        player->setCurrentHealth(player->getCurrentHealth()+hpIncrease);
        player->setRangedDamage(player->getRangedDamage()+damageIncrease);
        player->setMeleeDamage(player->getMeleeDamage()+damageIncrease);
    }
    int BuffEvent::getArmorIncr() const {
        return armorIncrease;
}
int BuffEvent::getHPIncr() const {
    return hpIncrease;
}
int BuffEvent::getDamageIncr() const {
    return damageIncrease;
}

int DebuffEvent::getArmorDecr() const {
    return armorDecrease;
}

int DebuffEvent::getHPDecr() const {
    return hpDecrease;
}

int DebuffEvent::getDamageDecr() const {
    return damageDecrease;
}

Position TeleportEvent::getPosition() const {
    return position;
}

    DebuffEvent::DebuffEvent (int hpDecrease, int armorDecrease, int damageDecrease)
            :hpDecrease(hpDecrease), armorDecrease(armorDecrease), damageDecrease(damageDecrease)
    {}
    void DebuffEvent::triggerEvent(Player* player) {
        player->setArmor(player->getArmor()-damageDecrease);
        player->setCurrentHealth(player->getCurrentHealth()-hpDecrease);
        player->setRangedDamage(player->getRangedDamage()-armorDecrease);
        player->setMeleeDamage(player->getMeleeDamage()-armorDecrease);
    }



TeleportEvent::TeleportEvent(PlayerController* controller, Position position)
            : controller(controller), position(position)
    {};
    void TeleportEvent:: triggerEvent(Player* player){
        controller->toPosition(position);
    }



    void Trap::triggerEvent(Player* player) {
        player->setCurrentHealth(0);
    }