#include <iostream>
#include <math.h>
using namespace std;

int main(){
    float y,x;
    
    cout<<"Enter x: ";
    cin>>x;
    if (x>=9) y=pow(((5.7+pow(x,2))/(4.2+sqrt(x))),0.2);
    else if (3<=x && x<9) y=exp(sqrt(x+1));
    else if (x<3) y=(5.7+pow(sin(x),3))/exp(-0.01);
    cout<<"y= "<<y<<endl;
    return 0;

}