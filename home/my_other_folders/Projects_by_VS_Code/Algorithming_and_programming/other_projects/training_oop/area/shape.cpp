#include "shape.h"

double Shape::getArea(){
    std::cout << "Попередження: Спроба обчислити площу для невизначеної фігури." << std::endl;
    return 0.0;
}
