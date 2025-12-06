#include "circle.h"

Circle::Circle(double r) {
    radius = r;
}

double Circle::getArea(){
    return M_PI * pow(radius, 2);
};