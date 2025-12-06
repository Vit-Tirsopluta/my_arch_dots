#pragma once
#include <cmath>
#include "shape.h"

class Circle:public Shape{
    double radius;
public:
    Circle(double r);
    double getArea();
};