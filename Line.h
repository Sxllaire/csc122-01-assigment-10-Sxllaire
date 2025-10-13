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
#include "OneD.h"

class Line : public OneD {
private:
    Point end;
public:
    Line(const Point& start, const Point& end);
    void Print() const override;
};
