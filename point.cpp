//*************************************************************
//
//Danil Alieinikov
//H00880905
//CSC122-01
//
//I certify that this is my work and where appropriate an extension
//of the starter code provided by the assignment
//*************************************************************

#include <iostream>
#include "Point.h"

Point::Point(float x, float y, float z) : x(x), y(y), z(z) {}

void Point::Print() const {
    std::cout << "(" << x << ", " << y << ", " << z << ")";
}
