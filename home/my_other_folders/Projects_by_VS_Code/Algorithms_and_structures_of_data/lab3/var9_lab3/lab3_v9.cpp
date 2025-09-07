#include <cmath>
#include <iostream>

using namespace std;

int main() {
  setlocale(LC_ALL, "Ukr");
  cout << "\nЛабораторна робота №3" << endl;
  cout << "      Варіант 9" << endl;

  float y = 0, a = 0, array[25];
  int size = 0;
  const float b = 0.15;
  const float x_start = 0.1, x_end = 2.6, x_step = 0.1;
  for (float x = x_start; x <= x_end; x += x_step) {
    if (x < 0.5)
      a = 0.1;
    else if (x >= 0.5 && x <= 1)
      a = 0.5;
    else if (x > 1)
      a = 1;
    y = (pow(a, x) + pow(b, -x)) / (pow(sin(b * x), 2) + 1.24);
    array[size] = y;
    size++;
  }

  cout << "\n";

  for (int i = 0; i < size; i++) {
    cout << "arr[" << i << "] = " << array[i] << endl;
  }

  int compares = 0, swaps = 0;

  cout << "\n";

  cout << "Сортування масиву методом вставки:" << endl;
  for (int i = 1; i < size; i++) {
    for (int j = i; j > 0; j--) {
      compares++;
      if (array[j] < array[j - 1]) {
        swap(array[j], array[j - 1]);
        swaps++;
      } else {
        break;
      }
    }
  }

  for (int i = 0; i < size; i++) {
    cout << array[i] << " ";
  }

  cout << "\n" << endl;
  cout << "Кількість проведених порівнянь: " << compares << endl;
  cout << "Кількість проведених обмінів: " << swaps << endl;

  cout << "\n";

  cout << "Сортування масиву методом обміну:" << endl;
  for (int i = 0; i < size - 1; i++) {
    for (int j = 0; j < size - i - 1; j++) {
      compares++;
      if (array[j] > array[j + 1]) {
        swap(array[j], array[j + 1]);
        swaps++;
      }
    }
  }

  for (int i = 0; i < size; i++) {
    cout << array[i] << " ";
  }

  cout << "\n" << endl;

  cout << "Кількість проведених порівнянь: " << compares << endl;
  cout << "Кількість проведених обмінів: " << swaps << endl;
  return 0;
}