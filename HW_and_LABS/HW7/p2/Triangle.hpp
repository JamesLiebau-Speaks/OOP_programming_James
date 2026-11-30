#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "GeometricObject.hpp"
#include <string>

class Triangle : public GeometricObject {
public:
    Triangle();
    Triangle(double side1, double side2, double side3, const std::string& color, bool filled);
    double getPerimeter() const;
    double getArea() const;
    void display() const;
    bool operator<(const Triangle& other);
    bool operator>=(const Triangle& other);
    bool operator!=(const Triangle& other);
private:
    double side1;
    double side2;
    double side3;
}; 

#endif