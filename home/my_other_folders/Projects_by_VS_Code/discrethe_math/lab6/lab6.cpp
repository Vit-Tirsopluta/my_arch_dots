#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    const int n = 4;
    double A[n][n];

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            A[i][j] = exp(i + 1 + j + 1) * cos((i + 1) * (j + 1));
        }
    }

    cout << "Початкова матриця A:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << setw(12) << fixed << setprecision(3) << A[i][j] << " ";
        }
        cout << endl;
    }

    double temp_col[n];
    for (int i = 0; i < n; ++i) {
        temp_col[i] = A[i][0];
    }

    for (int j = 0; j < n; ++j) {
        A[1][j] = temp_col[j];
    }

    cout << "\nМатриця A після заміни другого рядка першим стовпцем:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << setw(12) << fixed << setprecision(3) << A[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
