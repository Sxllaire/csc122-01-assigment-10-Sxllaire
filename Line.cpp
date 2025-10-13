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
#include "Line.h"

Line::Line(const Point& start, const Point& end)
    : OneD("Line", start), end(end) {}

void Line::Print() const {
    std::cout << "Shape: " << name << "\nStart Point: ";
    origin.Print();
    std::cout << "\nEnd Point: ";
    end.Print();
    std::cout << "\n";
}
