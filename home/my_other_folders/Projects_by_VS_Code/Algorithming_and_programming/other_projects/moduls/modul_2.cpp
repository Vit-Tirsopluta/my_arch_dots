#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;

int main () {
    srand(time(NULL));

    cout << "\nTask 1:" << endl;

    float y = 0;
    const float a = 1.35, b = 8.4;
    cout << "\n";
    for (float w = 4.3; w < 13; w += 1.2)
    {
        y = (pow(1 + sqrt(a*w + b), 0.25))/(pow(sin(b*w + w), 2));
        cout << "  y = " << y << endl;
    }

    cout << "\nTask 2:" << endl << endl;

    float C[8];

    for (int i = 0; i < 8; i++){
        C[i] = rand() % 40 - 6;
        cout << C[i] << " "; 
    }

    float product = 1;
    for (int i = 0; i < 8; i++){
        if (C[i] != 0) product *= C[i];
    }

    cout << "\nProduct = " << product << endl;

    cout << "\nTask 3:" << endl;

    float A[6][6];

    float arr_sum = 0;
    for (int i = 0; i < 6; i++){
        for(int j = 0; j < 6; j++){
            A[i][j] = rand() % 40 - 15;
            cout << A[i][j] << "\t";
            arr_sum += A[i][j];
        }
    cout << "\n";
    }

    float middle_sum = arr_sum/36;
    cout << "\nMiddle sum = " << middle_sum << endl; 

    float sum_3 = 0;

    for(int i = 0; i < 6; i++){
        sum_3 += A[i][2];
    }
    float middle_sum_3 = sum_3/6;
    cout << "\nMiddle sum 3 column: " << middle_sum_3 << endl; 

    return 0;
}