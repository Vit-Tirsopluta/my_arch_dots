#include <iostream>
using namespace std;

int addfive(int x){
    return x+5;
}
int main(){
    int num=10;
    cout<<"Початкове значення num: "<<num<<endl;

    int result=addfive(num);
    cout<<"Результат після додавання 5= "<<result<<endl;

    cout<<"Значення num після виклику функції: "<<num<<endl;
    
    return 0;
}