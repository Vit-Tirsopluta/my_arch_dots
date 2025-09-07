#include <iostream>
#include <ctime>
#include <cmath>
using namespace std;

int main() {
    srand(time(NULL));
    
    int x = 1;
    for (int j = 1; j <= 10; j++)
    {
        float y = 0;
        cout << "\nx = " << x << endl;
        if(x < 5) y = exp(1.2*x)/sqrt(1 + exp(1.2*x));
        else if (x == 5) y = pow(log(pow(x,5)+sqrt(x)),3);
        else if (x > 5 )y = (pow(log(5.7*pow(x,2)),2))/(1 - 1.2*pow(x,2));
        cout << "y = " << y << endl;
        x ++;
    }

    cout << "\n" << endl;

    float M[11];
    int count = 0;

    for (int i = 0; i < 11; i++)
    {
        M[i] = rand() % 35 - 15;
        cout << M[i] << " ";
        if(M[i] < 0) count++;
    }
    cout << "\nNumbers < 0: " << count << endl;

    cout << "\n\n" << endl;

    float K[9][9];
    int dobutok = 1;

    for(int i = 0; i < 9; i++){
        dobutok = 1;
        for (int j = 0; j < 9; j++)
        {
            K[i][j] = rand() % 7 - 4;
            if (K[i][j] == 0) K[i][j] = 1;
            cout << K[i][j] << "\t";
            dobutok *= K[i][j];
        }
        cout << "\tProduct " << i + 1 << " line = " << dobutok << endl;
        cout << "\n";
        
    }        

    return 0;
}