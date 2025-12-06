#include <iostream>
#include <math.h>
using namespace std;

int main(){
    int c,s,g,a, x=3.141;

    g=(x-a)/2.62;
    s=(g*pow(a,2))/2;
    c=(8.5-cos(x+a))/(sqrt(1+sqrt(exp(x)+a*s)));
    cout<<"x= "<<x<<endl;
    cout<<"g= "<<g<<endl;
    cout<<"c= "<<c<<endl;
    cout<<"s= "<<s<<endl;
    return 0;
}