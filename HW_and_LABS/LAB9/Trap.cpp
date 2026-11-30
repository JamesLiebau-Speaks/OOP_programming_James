#include "Trap.hpp"
#include "Player.hpp"
#include <iostream>

Trap::Trap(int damage) : damage(damage) {
    activated = false;
}
void Trap::interact(Player& player){
    if(activated == true){
        
    }
    else{
        player.takeDamage(damage);
        activated = true;
    }
}
void Trap::printInfo() const{
    std::cout << "=============================\n";
    std::cout << "Trap" << std::endl;
    std::cout << "Damage: " << damage << std::endl;
    std::cout << "Is Active: " << (activated ? "yes" : "no") << std::endl;
    std::cout << "=============================\n";

}
