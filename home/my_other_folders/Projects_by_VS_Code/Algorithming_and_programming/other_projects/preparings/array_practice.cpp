#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;

int main (){
    setlocale (LC_ALL, "Ukr");
    srand(time(0));
    int a[10], esp = 0;
    int sum = 0;

    cout << "\nЕлементи масиву: " << endl;
    for (int i = 0; i < 10; i++)
    {
        a[i] = rand() % 41 - 20;
        cout << a[i] << " ";
        sum += a[i];
    }
    cout << "\n\nЧисла менші за 0: " << endl << endl;
    for (int i = 0; i < 10; i++)
    {
        if (a[i] < 0)
        cout << a[i] << "\t";       
    }
    cout << endl << endl << "sum = " << sum << endl;
    float middle_sum = float (sum) / 10;
    cout << "\nMiddle_sum = " << middle_sum << endl;

    
    cout << "\nЧисла більші за середнє арифметичне: " << endl;
    for (int i = 0; i < 10; i++)
    {
        if (a[i] > middle_sum) cout << a[i] << endl;
    }
    
    int t[5][5];

    cout << "\nДвовимірний масив: " << endl;
    float sum_arr = 0;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            t[i][j] = rand() % 41 - 20;
            cout << t[i][j] << "\t";
            sum_arr += t[i][j];
        }
        cout << "\n";
    }
    float middle_sum_arr = 0;
    
    middle_sum_arr = sum_arr/25;
    cout << "\nСереднє арифметичне масиву: " << middle_sum_arr << endl;
    
    cout << "\nЧисла менші за середнє арифметичне: " << endl;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (t[i][j] < middle_sum_arr) cout << t[i][j] << endl;
        }
    }
    
    return 0;
}