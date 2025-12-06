#include "rectangle.h"

rectangle::rectangle(float a, float b):side_a(a),side_b(b){
}

double rectangle::getArea(){
    return side_a*side_b;
}