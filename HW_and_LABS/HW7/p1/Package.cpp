#include "Package.hpp"
#include <iostream>
#include <iomanip>

int Package::ID = 1;
Package::Package(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double weight, double cost)
: name(name), address(address), city(city), state(state), zipCode(ZIP), weight(weight), cpo(cost){
    packageID = ID;
    ID++;
}
void Package::setWeight(double new_weight){
    if(new_weight < 0){
        weight = 0;
        throw "Cannot defy physics (Negative weight)";
    }
    else{
        weight = new_weight;
    }
}
void Package::setCostPerOunce(double new_cost){
    if(new_cost < 0){
        cpo = 0;
        throw "Cannot return funds (Negative cost)";
    }
    else{
        cpo = new_cost;
    }
}
double Package::calculateCost() const{
    return weight * cpo;
}
void Package::printPackageInfo() const{
    std::cout << "------------------------------------" << std::endl
              << "Package id " << packageID << ":" << std::endl
              << std::endl
              << name << std::endl
              << address << std::endl
              << city << ", " << state << " " << zipCode << std::endl
              << std::endl
              << "Cost: $" << std::setprecision(3) << calculateCost() << "0" << std::endl
              << "------------------------------------" << std::endl;
}