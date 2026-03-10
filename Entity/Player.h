#ifndef PLAYER_H
#define PLAYER_H
#pragma once
#include <iostream>

class Player {
private:
    int currentHealth;
    int maxHealth;
    int score;
    int meleeDamage;
    int rangedDamage;
    int attackRange;
    int armor;
    int rangedCooldown;
public:
    Player(int maxHealth,
           int meleeDamage,
           int rangedDamage,
           int armor,
           int rangedCooldown,
           int attackRange);
    int getCurrentHealth() const;
    int getMaxHealth() const;
    int getScore() const;
    int getMeleeDamage() const;
    int getRangedDamage() const;
    int getAttackRange() const;
    int getRangedCooldown() const;
    int getArmor() const ;
    void setCurrentHealth(int value);
    void setMaxHealth(int value);
    void setScore(int value);
    void setArmor(int value);
    void setMeleeDamage(int value);
    void setRangedDamage(int value);
    void setAttackRange(int value);
    void setRangedCooldown(int value);
    void printInfo() const;
};

#endif // PLAYER_H
