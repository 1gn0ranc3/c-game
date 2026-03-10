#pragma once
#include "MessageInterface.h"

class WinMessage :public MessageInterface {
private:
    int currentHealth;
    int score;
    int meleeDamage;
    int rangedDamage;
    int armor;
    int rangedCooldown;
public:
    WinMessage(int currentHealth, int score, int meleeDamage, int rangedDamage, int armor, int rangedCooldown);
	std::string toString() const override;
};