#include "Package.hpp"
#include "TwoDayPackage.hpp"
#include <iostream>
#include <iomanip>

TwoDayPackage::TwoDayPackage(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double w, double cost, double fee)
: Package(name, address, city, state, ZIP, w, cost), fee(fee){}
void TwoDayPackage::setFlatFee(double new_fee){
    if(new_fee < 0){
        fee = 0;
        throw "Cannot give custiomer money (Negative fee)";
    }
    else{
        fee = new_fee;
    }
}
double TwoDayPackage::calculateCost() const{
    return Package::calculateCost() + fee;
}
void TwoDayPackage::printPackageInfo() const{
    std::cout << "------------------------------------" << std::endl
              << "Two Day Package id " << packageID << ":" << std::endl
              << std::endl
              << name << std::endl
              << address << std::endl
              << city << ", " << state << " " << zipCode << std::endl
              << std::endl
              << "Cost: $" << std::setprecision(3) << calculateCost() << std::endl
              << "------------------------------------" << std::endl;
}