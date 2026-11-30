#ifndef TWO_PACKAGE_HPP
#define TWO_PACKAGE_HPP
#include "Package.hpp"
#include <string>
class TwoDayPackage : public Package{
public:
    TwoDayPackage(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double w, double cost, double fee);
    void setFlatFee(double new_fee);
    double calculateCost() const override;
    void printPackageInfo() const override;
private:
    double fee;
};
#endif