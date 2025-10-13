//*************************************************************
//
//Danil Alieinikov
//H00880905
//CSC122-01
//
//I certify that this is my work and where appropriate an extension
//of the starter code provided by the assignment
//*************************************************************

#pragma once
#include <string>
#include "Point.h"

class Shape {
protected:
    std::string name;
    Point origin;
public:
    Shape(const std::string& name, const Point& origin);
    virtual void Print() const = 0;
    virtual ~Shape() {}
    std::string GetName() const;
};
