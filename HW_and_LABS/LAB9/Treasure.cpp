#include "Treasure.hpp"
#include "Player.hpp"
#include <iostream>

Treasure::Treasure(int gold) : gold_amount(gold) {
	collected = false;
}
void Treasure::interact(Player& player) {
	if(!collected) {
		collected = true;
		player.addGold(gold_amount);
	}
}
void Treasure::printInfo() const {
    std::cout << "=============================\n";
	std::cout << "Treasure" << std::endl;
	std::cout << "Gold amount: " << gold_amount << std::endl;
	std::cout << "Is collected: " << (collected ? "yes" : "no") << std::endl;
	std::cout << "=============================\n";
}
