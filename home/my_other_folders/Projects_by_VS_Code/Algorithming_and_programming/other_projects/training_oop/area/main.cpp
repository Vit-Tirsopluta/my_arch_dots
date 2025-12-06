#include "circle.h"
#include "rectangle.h"
using namespace std;

int main(){
    Circle my_circle(10);
    rectangle my_rectangle(2,4);

    cout << "area of circle: " << my_circle.getArea() << endl;
    cout << "area of rectangle " << my_rectangle.getArea() << endl;

    return 0;
}