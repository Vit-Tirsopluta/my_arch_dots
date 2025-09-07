#include <ctime>
#include <iostream>

using namespace std;

int main() {
  srand(time(0));
  setlocale(LC_ALL, "Ukr");
  cout << "+--------------------------------+" << endl;
  cout << "|     Лабораторна робота №2      |" << endl;
  cout << "+--------------------------------+" << endl << endl;

  int a[10];
  for (int i = 0; i < 10; i++) {
    a[i] = rand() % 400 - 60;
    cout << a[i] << " ";
  }
  cout << endl;
  for (int i = 0; i < 10; i++) {
    for (int j = 0; j < 10 - i - 1; j++) {    //*-i - щоб уникнути виходу за межі масиву; -1 - для уникнення повторної перевірки
      if (a[j] > a[j + 1]) {
        int temp = a[j];
        a[j] = a[j + 1];
        a[j + 1] = temp;
      }
    }
  }
  cout << "\nВідсортований масив: " << endl;
  for (int i = 0; i < 10; i++) {
    cout << a[i] << " ";
  }
  cout << endl;

  cout << "\nВведіть число, яке потрібно знайти: ";
  int x;
  cin >> x;
  int left = 0, right = 9, mid, count = 0;
  bool found = false;
  while (left <= right) {
    count += 1;
    mid = (left + right) / 2;       //*знаходимо середину масиву
    if (a[mid] == x) {              //*перевірка чи середина не є числом, яке шукаємо
      found = true;
      break;
    } else if (a[mid] < x) {   
      left = mid + 1;               //*зсуваємо ліву частину. +1 тому що середина вже перевірена
    } else {
      right = mid - 1;              //*зсуваємо праву частину. -1 тому що середина вже перевірена
    }
  }

  if (found == true) {
    cout << "\nЧисло " << x << " знаходиться під порядковим номером " << mid + 1
         << endl;
  } else {
    cout << "\nЧисло " << x << " не знайдено" << endl;
  }
  cout << "Кількість ітерацій: " << count << endl;

  return 0;
}