#include <iostream>
#include <cmath>
using namespace std;

float FirstTask();
float SecondTask();


int main(){
    setlocale(LC_ALL, "UKR");
    cout << "\n+---------------------------------------------+" << endl;
    cout << "               Лабораторна робота №1           " << endl;
    cout << "   Алгоритми пошуку та їх порівняльний аналіз  " << endl;
    cout << "+---------------------------------------------+" << endl;
    //cout << "\nЗавдання 1" << endl;
    //FirstTask();
    cout << "\nЗавдання 2" << endl;
    SecondTask();

    return 0;
}


float FirstTask(){
    float arr[10], min, max;
    min = arr[0];
    max = arr[0];
    int min_num, max_num;
    for (int i = 0; i < 10; i++){
        arr[i] = M_PI * pow(cos(i + 2), 3) + M_PI * pow(log(i + 1), 2);
        cout << arr[i] << " ";
        if (arr[i] < min){
            min = arr[i];
            min_num = i+1;
        }
        if (arr[i] > max){
            max = arr[i];
            max_num = i+1;
        }
    }   
    cout << "\nМінімальний елемент масиву під порядковим номером " << min_num << " = " << min << endl;
    cout << "\nМаксимальний елемент масиву під порядковим номером " << max_num << " = " << max << endl;
    return 0;
}


float SecondTask(){
    float arr[10], min, max;
    int max_num, min_num;
    max_num = 0;
    min_num = 0;
    cout << "Введіть 10 чисел в порядку зростання: ";

    for (int i = 0; i < 10; i++){
        cin >> arr[i];
    }

    min = arr[0];
    max = arr[0];

    for (int i = 1; i < 10; i++){
        if (arr[i] < arr[i-1]){
            cout << "Ви ввели числа не в порядку зростання. Спробуйте ще раз." << endl;
            return 0;
        }
    }

    for (int i = 0; i < 10; i++){
        if (arr[i] < min){
            min = arr[i];
            min_num = i + 1;
        }
        if (arr[i] > max){
            max = arr[i];
            max_num = i + 1;
        }
    }
    if (min_num == 0) min_num = 1;
    cout << "Введені числа: ";
    for (int i = 0; i < 10; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "\nМінімальний елемент масиву під порядковим номером " << min_num << " = " << min << endl;
    cout << "\nМаксимальний елемент масиву під порядковим номером " << max_num << " = " << max << endl;
    return 0;
}