#include <iostream>
#include <cmath>
#include <ctime>
#include <iomanip>
using namespace std;

int main() {
    srand(time(NULL));
    float y = 0;
    const float a = 1.35, b = 8.4;
    cout << "\n";
    for (float w = 4.3; w < 13; w += 1.2)
    {
        y = (pow(1 + sqrt(a*w + b), 0.25))/(pow(sin(b*w + w), 2));
        cout << "  y = " << y << endl;
    }

    cout << "\n";
    float C[8];
    for (int i = 0; i < 8; i++)
    {
        C[i] = rand() % 25 - 10;
        cout << C[i] << " ";
    }
    cout << "\n" << endl;
    int dobutok = 1;
    for (int i = 0; i < 8; i++)
    {
        if(C[i] < 0){ 
        cout << C[i] << " ";
        dobutok *= C[i];
        }
    }
    if (dobutok != 1) cout << "\n" << dobutok << endl;
    else cout << "Від'ємних чисел немає" << endl;

    cout << "\n\n";

    float B[15][15];

    float arr_sum = 0;
    for (int i = 0; i < 15; i++){
        for (int j = 0; j < 15; j++)
        {
            B[i][j] = rand() % 50 - 32;
            cout << B[i][j] << "\t";
            if (i == j) arr_sum += B[i][j];
        }
    cout << "\n";
    }
    
    cout << "Sum of array = " << arr_sum << endl; 

    return 0;
}