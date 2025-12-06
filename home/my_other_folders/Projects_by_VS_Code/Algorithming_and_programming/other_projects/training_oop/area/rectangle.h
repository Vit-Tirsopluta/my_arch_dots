#pragma once
#include "shape.h"

class rectangle:public Shape{
    float side_a;
    float side_b;
public:
    rectangle(float a, float b);
    double getArea();
};