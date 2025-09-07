#include <iostream>
using namespace std;

template <typename T1, typename T2, typename T3>
T3 function(T1 a, T2 b, T3 c){
    return a + b + c;
}

template <typename array>
array function2(array d, array e){
    return d + e;
}

int main(){
    int growth = 10;
    char growth_rate = 5;
    float growth_rate2 = 5.5;
    cout << function(growth, growth_rate, growth_rate2) << endl;
    cout << "\n";

    cout << function2(5, 7) << endl;
    
    return 0; 
}