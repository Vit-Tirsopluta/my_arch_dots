#include <cmath>
#include <ctime>
#include <iostream>

using namespace std;

int main() {
  setlocale(LC_ALL, "Ukr");
  cout << "+-------------------------------------------------+" << endl;
  cout << "|                Лабораторна робота 3             |" << endl;
  cout << "|                    Варіант 10                   |" << endl;
  cout << "+-------------------------------------------------+" << endl;

  cout << "\n";

  float y = 0, a = 0, arr[8];
  int num = 0;
  const float b = 1.5;
  const int x_start = -10, x_end = 5, x_step = 2;
  for (int x = x_start; x <= x_end; x += x_step) {
    if (x < -5)
      a = 0;
    else if (x >= -5 && x <= -1.1)
      a = 2.5;
    else if (x > -1.1)
      a = 7.8;
    y = cbrt(abs(b * x) / atan(pow(b, 2) / (pow(a, 2) + pow(x, 2))));
    cout << "y при x = " << x << " = " << y << endl;
    arr[num] = y;
    num++;
  }

  cout << "\n";

  for (int i = 0; i < num; i++) {
    cout << "arr[" << i << "] = " << arr[i] << endl;
  }

  int compares = 0, swaps = 0;

  cout << "\n";

/*   cout << "Сортування масиву методом вибору:" << endl;
  for (int i = 0; i < num - 1; i++) {
    int min_num = i;
    for (int j = i + 1; j < num; j++) {
      compares++;
      if (arr[j] < arr[min_num]) {
        min_num = j;
      }
    }
    if (i != min_num) {
      swap(arr[i], arr[min_num]);
      swaps++;
    }
  }

  for (int i = 0; i < num; i++) {
    cout << arr[i] << " ";
  }

  cout << "\n";
  cout << "Кількість порівнянь: " << compares << endl;
  cout << "Кількість обмінів: " << swaps << endl; */

/*   cout << "\n";
  
    cout << "Сортування масиву методом вставки:" << endl;
    for(int i = 1; i < num; i++){
        for(int j = i; j > 0; j--){
            compares++;
            if(arr[j]<arr[j-1]){ 
              swap(arr[j], arr[j-1]); swaps++;                   //* Якщо поточний елемент менший за попередній — міняємо місцями 
            }
            else {
            break;                                  //* Якщо поточний елемент більший за попередній — виходимо з циклу
            }
        }
    }
    for (int i = 0; i < num; i++) {
        cout << arr[i] << " ";
      }
    cout << "\n" << endl;
    cout << "Кількість порівнянь: " << compares << endl;
    cout << "Кількість обмінів: " << swaps << endl; */

  
  cout << "\n";

  compares = 0;
  swaps = 0;

  cout << "Сортування масиву методом бульбашки:" << endl;

  for (int i = 1; i < num; i++) {
    for (int j = 0; j < num - i; j++) {
      compares++;                         
      if (arr[j] > arr[j + 1]) {          //* Порівнюємо сусідні елементи
        float temp = arr[j];              //* Зберігаємо значення елемента
        arr[j] = arr[j + 1];              //* Зсув елемента вправо
        arr[j + 1] = temp;                //* Повертаємо temp на його місце
        swaps++;
      }
    }
  }
  for (int i = 0; i < num; i++) {
    cout << arr[i] << " ";
  }

  cout << "\n";

  cout << "\nКількість порівнянь: " << compares << endl;
  cout << "Кількість обмінів: " << swaps << endl;
  return 0;
}