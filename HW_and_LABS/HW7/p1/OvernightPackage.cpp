#include "OvernightPackage.hpp"
#include <iostream>
#include <iomanip>
OvernightPackage::OvernightPackage(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double w, double cost, double fee)
: Package(name, address, city, state, ZIP, w, cost), fee(fee){}
void OvernightPackage::setOvernightFeePerOunce(double new_fee){
    if(new_fee < 0){
        fee = 0;
        throw "Cannot reduce cost per ounce (Negative fee)";
    }
    else{
        fee = new_fee;
    }
}
double OvernightPackage::calculateCost() const{
    return (cpo + fee) * weight;
}
void OvernightPackage::printPackageInfo() const{
    std::cout << "------------------------------------" << std::endl
              << "Overnight Package id " << packageID << ":" << std::endl
              << std::endl
              << name << std::endl
              << address << std::endl
              << city << ", " << state << " " << zipCode << std::endl
              << std::endl
              << "Cost: $" << std::setprecision(4) << calculateCost() << std::endl
              << "------------------------------------" << std::endl;
}