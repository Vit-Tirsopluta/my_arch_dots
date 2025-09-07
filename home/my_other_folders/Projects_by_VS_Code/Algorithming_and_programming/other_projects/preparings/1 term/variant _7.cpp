#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;

int main() {
    srand(time(NULL));
    float y = 0;
    const float a = 1.25, b = 0.86;
    cout << "\n";

    for (float i = 0.15; i < 1.5; i += 0.1)
    {
        y = (cbrt(pow(a,3) + pow(i,3)))/(pow(tan(b*i),3) + 1.6);
        cout << "y = " << y << endl;
    }

    cout << "\n";

    float P[16];

    for (int i = 0; i < 16; i++){
        P[i] = rand() % 87 - 38;
        cout << P[i] << " ";
    }
    int count = 0;

    for (int i = 0; i < 16; i++){
        if (P[i] < 0) 
        count++;
    }
    cout << "\nCount = " << count << endl;

    cout << "\n";

    float B[15][15];

    float max_num = B[15][15];
    for (int i = 0; i < 15; i++){
        for (int j = 0; j < 15; j++){
            B[i][j] = rand() % 74 - 31;
            cout << B[i][j] << "\t";
        }
    cout << "\n";
    }

    for (int i = 0; i < 15; i++){
        for (int j = 0; j < 15; j++){
            if (max_num < B[i][j]) max_num = B[i][j];
        }
    }
    cout << "\nmaximum number = " << max_num << endl;

    return 0;
}