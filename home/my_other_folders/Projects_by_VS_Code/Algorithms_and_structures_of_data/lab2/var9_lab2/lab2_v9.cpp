#include<iostream>
#include<cmath>
using namespace std;

int main(){
    setlocale(LC_ALL, "Ukrainian");
    cout << "\nЛабораторна робота №2";
    cout << "\n       Варіант 9" << endl;

    cout << "\n";
    int array[10];
  for (int i = 0; i < 10; i++) {
    array[i] = rand() % 200 - 20;
    cout << array[i] << " ";
  }
  cout << endl;
  for (int i = 0; i < 10; i++) {
    for (int j = 0; j < 10 - i - 1; j++) {    //-i - щоб уникнути виходу за межі масиву; -1 - для уникнення повторної перевірки
      if (array[j] > array[j + 1]) {
        int temp = array[j];
        array[j] = array[j + 1];
        array[j + 1] = temp;
      }
    }
  }
  cout << "\nВідсортований масив: " << endl;
  for (int i = 0; i < 10; i++) {
    cout << array[i] << " ";
  }
  cout << endl;

  cout << "\nВведіть число, яке бажаєте знайти: ";
  int value;
  cin >> value;
  int left = 0, right = 9, mid, counting = 0;
  bool f = false;
  while (left <= right) {
    counting += 1;
    mid = (left + right) / 2;       //знаходимо середину масиву
    if (array[mid] == value) {              //перевірка чи середина не є числом, яке шукаємо
      f = true;
      break;
    } else if (array[mid] < value) {   
      left = mid + 1;               //зсуваємо ліву частину. +1 тому що середина вже перевірена
    } else {
      right = mid - 1;              //зсуваємо праву частину. -1 тому що середина вже перевірена
    }
  }

  if (f == true) {
    cout << "\nЗначення " << value << " знаходиться під номером " << mid + 1
         << endl;
  } else {
    cout << "\nЗначення " << value << " не знайдено" << endl;
  }
  cout << "Кількість ітерацій: " << counting << endl;
    return 0;
}