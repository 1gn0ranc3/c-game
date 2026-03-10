#include "Player.h"


  Player::Player(int maxHealth,
           int meleeDamage,
           int rangedDamage,
           int armor,
           int rangedCooldown,
           int attackRange)
            : currentHealth(maxHealth)
            , maxHealth(maxHealth)
            , score(0)
            , meleeDamage(meleeDamage)
            , rangedDamage(rangedDamage)
            , attackRange(attackRange)
            , armor(armor)
            , rangedCooldown(rangedCooldown)
    {}
    int Player::getCurrentHealth() const {
        return currentHealth;
    }
    int Player::getMaxHealth() const {
        return maxHealth;
    }
    int Player::getScore() const {
        return score;
    }
    int Player::getMeleeDamage() const {
        return meleeDamage;
    }
    int Player::getRangedDamage() const {
        return rangedDamage;
    }
    int Player::getAttackRange() const {
        return attackRange;
    }
    int Player::getRangedCooldown() const {
        return rangedCooldown;
    }
    int Player::getArmor() const {
        return armor;
    }

    void Player::setCurrentHealth(int value) {
        if (value > maxHealth){
            currentHealth = maxHealth;
        }
        else{
            currentHealth = value;
        }
    }
    void Player::setMaxHealth(int value) {
        if (value>0){
            maxHealth=value;
        }
    }
    void Player::setScore(int value){
        if (value>=0){
            score=value;
        }
    }
    void Player::setArmor(int value){
        if (value>=0){
            armor=value;
        }
    }
    void Player::setMeleeDamage(int value){
        if (value>=0){
            meleeDamage=value;
        }
    }
    void Player::setRangedDamage(int value){
        if (value>=0){
            rangedDamage=value;
        }
    }
    void Player::setAttackRange(int value){
        if (value>0){
            attackRange=value;
        }
    }
    void Player::setRangedCooldown(int value){
        if (value>0){
            rangedCooldown=value;
        }
    }

    void Player::printInfo() const {
        std::cout << "health: " << currentHealth
                  << "\nmax health: " << maxHealth
                  << "\nscore: " << score
                  << "\nmelee damage: " << meleeDamage
                  << "\nranged damage: " << rangedDamage
                  << "\nattack range: " << attackRange
                  << "\nranged attack cooldown: " << rangedCooldown
                  << "\narmor: " << armor;
    }

