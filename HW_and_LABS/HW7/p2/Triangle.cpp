#include "Triangle.hpp"
#include <cmath>
#include <iomanip>
#include <iostream>

Triangle::Triangle() : GeometricObject(), side1(1.0), side2(1.0), side3(1.0) {

}
Triangle::Triangle(double side1, double side2, double side3, const std::string& color, bool filled) : GeometricObject(color, filled){
    this->side1 = side1;
    this->side2 = side2;
    this->side3 = side3;
}
double Triangle::getPerimeter() const{
    return side1 + side2 + side3;
}
double Triangle::getArea() const{
    double Area;
    double s;
    s = (side1 + side2 + side3)/2;
    Area = std::sqrt(s * (s - side1) * (s - side2) * (s - side3));
    return Area;
}
void Triangle::display() const{
    std::cout << std::left << std::setfill(' ')
              << std::setw(16) << std::setfill(' ') << "Area:" << getArea() << " " << std::endl
              << std::setw(16) << std::setfill(' ') << "Perimeter:" << getPerimeter() << "     " << std::endl
              << std::setw(16) << std::setfill(' ') << "Color:" << getColor() << "    " << std::endl
              << std::setw(16) << std::setfill(' ') << "Filled:" << (isFilled() ? "true" : "false") << " " << std::endl;
    std::cout << std::left << std::setw(24) << std::setfill('-') << "-" << std::endl;
}
bool Triangle::operator<(const Triangle& other){
    bool answer;
    if(this->isFilled() && other.isFilled()){
        return (this->getPerimeter() < other.getPerimeter());
    }
    else{
        if(this->isFilled() == true && other.isFilled() == false){
            answer = false;
        }
        else if(this->isFilled() == false && other.isFilled() == true){
            answer = true;
        }
    }
    return answer;
}
bool Triangle::operator>=(const Triangle& other){
bool answer;
    if(this->isFilled() && other.isFilled()){
        return (this->getPerimeter() >= other.getPerimeter());
    }
    else{
        if(this->isFilled() == true && other.isFilled() == false){
            answer = true;
        }
        else if(this->isFilled() == false && other.isFilled() == true){
            answer = false;
        }
    }
    return answer;
}
bool Triangle::operator!=(const Triangle& other){
bool answer;
    if(this->isFilled() && other.isFilled()){
        return (this->getPerimeter() != other.getPerimeter());
    }
    else{
        if(this->isFilled() == true && other.isFilled() == false){
            answer = true;
        }
        else if(this->isFilled() == false && other.isFilled() == true){
            answer = true;
        }
    }
    return answer;
}