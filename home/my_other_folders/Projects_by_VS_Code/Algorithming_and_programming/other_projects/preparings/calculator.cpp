#include <iostream>
#include <math.h>
#include <stdio.h>

int main (){
    using namespace std;
    setlocale(LC_ALL, "Ukrainian");
    float num1, num2, result;
    char act;
    cout<<"Введіть перше число:"; cin>>num1;
    cout<<"Введіть друге число:"; cin>>num2;
    cout<<"Оберіть дію (+, -, /, *):";
    cin>>act;

    switch (act) {
        case '+': 
        result=num1+num2;
            cout<<num1<<'+'<<num2<<'='<<result<<endl;
            break;
        case '-':
        result=num1-num2;
            cout<<num1<<'-'<<num2<<'='<<result<<endl;
            break;
        case '*':
            result=num1*num2;
            cout<<num1<<'*'<<num2<<'='<<result<<endl;
            break;
        case '/':
            result=num1/num2;
            cout<<num1<<'/'<<num2<<'='<<result<<endl;
            if (num2==0) cout<<"На нуль ділити не можна"<<endl;
            break;
    }
getchar();
return 0;
}