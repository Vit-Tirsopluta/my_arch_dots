#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Обчислення факторіалу
unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; ++i)
        result *= i;
    return result;
}

int main() {
    const int m = 10;
    const double x = 1.25;
    double a[m];

    cout << fixed << setprecision(4);
    cout << "Обчислення масиву:\n";

    for (int i = 1; i <= m; ++i) {
        double numerator = pow(tan(pow(x + 1, 3)), 2);
        double denominator = factorial(i) - i + 3;
        a[i - 1] = numerator / denominator - (pow(i, 2) / x);
        cout << "a[" << i - 1 << "] = " << a[i - 1] << endl;
    }

    // Обчислення середнього значення
    double sum = 0;
    for (int i = 0; i < m; ++i) {
        sum += a[i];
    }
    double middle_sum = sum / m;
    cout << "\nСереднє арифметичне: " << middle_sum << endl;

    int index = -1;
    for (int i = 0; i < m; ++i) {
        if (a[i] > middle_sum) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "У масиві немає елемента більшего за середнє.\n";
        return 0;
    }

    for (int i = 0; i < index - 1; ++i) {
        for (int j = i + 1; j < index; ++j) {
            if (a[i] > a[j]) {
                double temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    cout << "\nОновлений масив:\n";
    for (int i = 0; i < m; ++i) {
        cout << "a[" << i << "] = " << a[i] << endl;
    }

    return 0;
}
