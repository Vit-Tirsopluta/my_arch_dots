
#define _USE_MATH_DEFINES
#include <iostream>
#include <math.h>
using namespace std;

int main(){
    setlocale (LC_ALL, "Ukr");
    int a,b,c,r,h,k,power,d;
    float S, C,first,second,third;
    cout<<"Ведіть значення а: ";
    cin>>a;
    cout<<"Введіть значення b: ";
    cin>>b;
    c=pow(pow(a,2)+pow(b,2),0.5);
    cout<<"Гіпотенуза ="<<c<<endl;
    cout<<"Ведіть радіус кола: ";
    cin>>r;
    S= M_PI*pow(r,2);
    C=2*M_PI*r;
    cout<<"Площа= "<<S<<endl;
    cout<<"Довжина= "<<C<<endl;

    cout<<"Введіть основу: ";
    cin>>h;
    cout<<"Введіть степінь: ";
    cin>>k;
    power=pow(h,k);
    cout<<"Результат= "<<power<<endl;
    
    cout<<"Введіть три числа: ";
    cin>>first;
    cin>>second;
    cin>>third;
    C=(first+second+third)/3;
    cout<<"Середнє арифметичне= "<<C<<endl;

    cout<<"Перший член прогресії: ";
    cin>>first;
    cout<<"Різниця членів: ";
    cin>>d;
    cout<<"Введіть кількість членів: ";
    cin>> k;
    S=(k*((2*first)+(k-1)*d))/2;
    cout<<"Сума прогресії"<<S<<endl;

    return 0;
    }