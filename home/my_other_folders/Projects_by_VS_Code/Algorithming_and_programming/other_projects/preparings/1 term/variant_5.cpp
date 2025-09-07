#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;

int main() {
    srand(time(NULL));
    const float a = 1.8, b = 0.56;
    float y = 0; 

    cout << "\n";

    for (float i = 1.3; i <= 6; i+=0.2)
    {
        y = (pow(tan(i - a),2) + sqrt(log(i)))/exp(-b * i);
        cout << "y = " << y << endl;
    }
     
    cout << "\n";

    float T[15];
    int max_num = T[14];
    int min_num = T[0];

    for(int i = 1; i < 16; i++){
        T[i-1] = rand() % 100;
        cout << T[i-1] << " ";
        if (i % 5 == 0) cout << "\n";
    }

    for (int i = 0; i < 15; i++)
    {
        if (T[i] > max_num) max_num = T[i];
        if (T[i] < min_num) min_num = T[i];
    }
    cout << "\nMax number = " << max_num << endl;
    cout << "\nMin number = " << min_num << endl;

    float result = max_num - min_num;
    cout << "\nresult is " << result << endl;

    cout << "\n";

    float arr[7][7];

    for(int i=0; i < 7; i++){
        for (int j = 0; j < 7; j++)
        {
        arr[i][j] = rand() % 40;   
        cout << arr[i][j] << "\t";
        }
        cout << "\n";
    }

    float sum = 0;
    for(int i=1; i <= 7; i++){
        sum = 0;
        for (int j = 0; j < 7; j++)
        {
            if(i % 2 == 0) sum += arr[j][i-1];
        }
        if (i % 2 == 0) cout << "\nSum " << i << " column = " << sum;
    }

    return 0;
}