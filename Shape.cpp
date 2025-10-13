//*************************************************************
//
//Danil Alieinikov
//H00880905
//CSC122-01
//
//I certify that this is my work and where appropriate an extension
//of the starter code provided by the assignment
//*************************************************************

#include "Shape.h"

Shape::Shape(const std::string& name, const Point& origin)
    : name(name), origin(origin) {}

std::string Shape::GetName() const {
    return name;
}
