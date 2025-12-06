#include <iostream>
#include <math.h>
using namespace std;

int main(){
    float b;
    int f = 10;
    cout << "Enter b: ";
    cin >> b;
    if (b >= 0) 
        f = pow(f, 3); 
    else 
        f = pow(f, 5); 

    cout << "f = " << f << endl;

    return 0;
}