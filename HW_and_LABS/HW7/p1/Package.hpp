#ifndef PACKAGE_HPP
#define PACKAGE_HPP
#include <string>
class Package{
public:
    Package(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double weight, double cost);
    void setWeight(double new_weight);
    void setCostPerOunce(double new_cost);
    virtual double calculateCost() const;
    virtual void printPackageInfo() const;
protected:
    std::string name;
    std::string address;
    std::string city;
    std::string state;
    int zipCode;
    double weight;
    double cpo;
    int packageID;
    static int ID;
};
#endif