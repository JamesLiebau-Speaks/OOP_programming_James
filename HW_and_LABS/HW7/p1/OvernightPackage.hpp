#ifndef OVERNIGHT_PACKAGE_HPP
#define OVERNIGHT_PACKAGE_HPP
#include "Package.hpp"
#include <string>
class OvernightPackage : public Package{
public:
    OvernightPackage(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double w, double cost, double fee);
    void setOvernightFeePerOunce(double new_fee);
    double calculateCost() const override;
    void printPackageInfo() const override;
private:
    double fee;
};
#endif