#include "Player.hpp"
#include <iostream>

Player::Player(int health, int attack, int max_health, int gold)
    : health(health), max_health(max_health), attack_power(attack), gold(gold) {

}
 
void Player::printStatus() const {
    std::cout << "=============================\n";
    std::cout << "Player" << std::endl;
    std::cout << "Health: " << health << std::endl;
    std::cout << "Gold: " << gold << std::endl;
    std::cout << "=============================\n";

}
int Player::getHealth() const{
    return health;
}
int Player::getAttackPower() const{
    return attack_power;
}
int Player::getGold() const{
    return gold;
}
bool Player::heal(int amount){
    if((health + amount) >= max_health){
        health = max_health;
        return true;
    }
    else{
        health = health + amount;
        return false;
    }
}
void Player::addGold(int amount){
    gold = gold + amount;
}
bool Player::takeDamage(int damage){
    if((health - damage) <= 0){
        health = 0;
        return true;
    }
    else{
        health = health - damage;
        return false;
    }
}
