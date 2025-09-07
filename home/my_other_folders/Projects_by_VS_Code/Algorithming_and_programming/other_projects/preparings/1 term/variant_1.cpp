#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;

int main (){
srand(time(0));
const int a = 46;
const float b = 1.85;
float y = 0;

for (int e = 1; e <= 10; e++){
    y = (pow(log(b*e),4) + 0.85)/cbrt(a+b*pow(e,3));
    cout << "y = " << y << endl;
}

cout << endl << endl;
float arr[6];
int num = 0;
int sort;
for (int j = 0; j < 6; j++){
    arr[j] = rand() % 50 - 20;
    cout << arr[j] << endl;
}

int maxnum = arr[0];
for (int k = 1; k < 6; k++){
    if (arr[k] > maxnum)
    {
        maxnum = arr[k];
        num = k + 1;
    }
    
}

cout << "The biggest element: " << maxnum << endl;
cout << "Number of the element: " << num << endl;

cout << "\nArray: " << endl;
    float C[4][4];

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            C[i][j] = rand() % 30 - 15; 
            cout << C[i][j] << "\t";
        }
        cout << "\n";
    }

    float sum = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) { 
            sum += C[i][j];
        }
    }

    cout << "Sum = " << sum << endl;
return 0;
}
