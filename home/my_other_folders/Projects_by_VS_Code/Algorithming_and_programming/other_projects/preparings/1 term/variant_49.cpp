#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;

int main() {
    srand(time(NULL));
    float y = 0;
    const float a = 46, b = 1.85;

    cout << "\n";

    for (int e = 1; e <= 10; e++)
    {
        y = (pow(log(b * e),4) + 0.85)/cbrt(a + b * pow(e,3));
        cout << "y = " << y << endl;
    }

    cout << "_____________________________\n" << endl;

    float arr[6];
    int max_el = arr[0];
    for (int i = 0; i < 6; i++)
    {
        arr[i] = rand() % 45 - 15;
        cout << arr[i] << " ";
    }
    int num;
    for(int i = 0; i < 6; i++){
        if (arr[i] > max_el){
            max_el = arr[i];
            num = i + 1;
        }
    }
    cout << "\nMax num = " << max_el << endl;
    cout << "Number of the element " << num << endl;

    cout << "_______________________\n" << endl;

    float C[4][4];

    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            C[i][j] = rand() % 25 - 10;
            cout << C[i][j] << "\t";
        }
    cout << "\n";
    }
    
    float sum = 0;
    for (int i = 0; i < 4; i++){
        for (int j = i + 1; j < 4; j++){
            sum += C[i][j];
        }
    }

    cout << "\nSum = " << sum << endl;
    return 0;
}
