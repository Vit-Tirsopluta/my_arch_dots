#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    float y = 0;

    for (int x = 1; x <= 14; x++){
        if (x < 10) y = (pow(tan(1.7 * x),2))/(6.2 - pow(x,3));
        else if (x == 10) y = pow(sin(pow(x,2) + sqrt(x)),3);
        else y = cbrt(6.2 + exp(x/6));
        cout << "y = " << y << endl;
    }

    cout << "\n";

    int H[12];
    for(int i = 0; i < 12; i++){
        H[i] = rand() % 25 - 10;
        cout << H[i] << " ";
    }
    float sum = 0;
    float k = 0;
    for(int i = 1; i <= 12; i++){
        if (i % 2 == 0) {
            sum += H[i - 1];
            k++;
        }
    }
    float middle_sum = sum/k;
    cout << "\nMiddle sum = " << middle_sum << endl;

    cout << "\n";

    float M[7][7];

    for (int i = 0; i < 7; i++){
        for (int j = 0; j < 7; j++)
        {
            M[i][j] = rand() % 40 - 15;
            cout << M[i][j] << "\t";
        }
    cout << "\n";
    }
    return 0;
}