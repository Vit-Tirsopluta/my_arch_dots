#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;

template <typename T>
T sum_negative_elements(T *array, int size) {
    T sum = 0;
    for (int i = 0; i < size; ++i) {
        if (array[i] < 0 && array[i] > -20) {
            sum += array[i];
        }
    }
    return sum;
}

template <typename T>
void CreateArrayAndProcess() {
    srand(time(NULL));
    int size;
    cout << "Введіть розмір масиву: ";
    cin >> size;

    T *array = new T[size];

    cout << "Згенерований масив:\n";
    for (int i = 0; i < size; ++i) {
        if constexpr (is_same<T, int>::value) {
            array[i] = rand() % 80 - 54; 
        } else {
            array[i] = static_cast<T>(-20 + static_cast<float>(rand()) / RAND_MAX * 40);
        }
        cout << fixed << setprecision(2) << array[i] << " ";
    }
    cout << "\n";

    T result = sum_negative_elements(array, size);
    cout << "Сума від’ємних елементів, більших за -20: " << fixed << setprecision(2) << result << "\n" << endl;

    delete[] array;
}

int main() {
    bool exit = false;
    int k;

    while (!exit) {
        cout << "\n1. Згенерувати масив типу int\n";
        cout << "2. Згенерувати масив типу float\n";
        cout << "3. Вийти з програми\n";
        cout << "Ваш вибір: ";
        cin >> k;

        switch (k) {
            case 1:
                CreateArrayAndProcess<int>();
                break;
            case 2:
                CreateArrayAndProcess<float>();
                break;
            case 3:
                exit = true;
                cout << "Abort\n";
                break;
            default:
                cout << "Invalid number\n";
                break;
        }
    }

    return 0;
}
