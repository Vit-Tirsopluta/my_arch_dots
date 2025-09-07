#include <iostream>
#include <ctime>
using namespace std;

void replaceElements(){
    srand(time(NULL));
    float* B;
    B = new float[6];
    cout << "\nOriginal array:";
    for (int i = 0; i < 6; i++){
        B[i] = rand() % 40 - 20;
        cout << B[i] << " ";
    }

    cout << "\nModified array:";
    for (int i = 0; i < 6; i++){
        if(B[i] > 0) B[i] = 0;
        cout << B[i] << " ";
    }
    delete B;
}

int main(){
    replaceElements();
    return 0;
}