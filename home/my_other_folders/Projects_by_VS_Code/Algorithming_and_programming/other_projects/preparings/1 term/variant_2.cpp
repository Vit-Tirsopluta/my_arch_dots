#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;

int main() {
    srand(time(NULL));
    float y = 0;
    float x;
    cout << "\nfirst task:" << endl;
    cout << "\nEnter x: "; 
    cin >> x;

    if (x < 4)  y = (pow(log(12*x),2))/(5.7 + x);
    else if (x = 4)     y = cbrt(x);
    else y = sqrt(x)/(1.2 + sqrt(5.7*x));

    cout << "\ny = " << y << endl; 
    
    cout << "\nsecond task: " << endl;

    float a[10];
    for(int i = 0; i < 10; i++){
        a[i] = rand() % 40 - 25;
        cout << a[i] << " ";
    }

    float sum = 0;
    for(int i = 0; i < 10; i++){
        if(a[i] > 0) sum += a[i];
    }
    cout << "\nSum = " << sum << endl;

    cout << "\nthird task: " << endl;

    float A[6][6];
    float arr_sum = 0;
    for (int i = 0; i < 6; i++)
    {
        for(int j = 0; j < 6; j++){
            A[i][j] = rand() % 40 - 10;
            cout << A[i][j] << "\t";
            arr_sum += A[i][j];
        }
        cout << "\n";
    } 
    float middle_sum = arr_sum/36;
    cout << "\nMiddle sum = " << middle_sum << endl;

    float sum_5 = 0;
    for(int i = 0; i < 6; i++){
        sum_5 += A[i][4];
    }
    float middle_sum_5 = sum_5/5;
    cout << "\nSum 5 column: " << middle_sum_5 << endl;

    return 0;
}