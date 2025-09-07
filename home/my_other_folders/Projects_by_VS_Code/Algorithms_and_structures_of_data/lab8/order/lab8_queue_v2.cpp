#include <iostream>
#include <queue>
using namespace std;

int main() {
  setlocale(LC_ALL, "Ukr");
  queue<int> Queue; //* оголошуємо чергу
  const int n = 5;

  //* матриця суміжності
  int mas[n][n] = {{0, 1, 1, 1, 0},
                   {1, 0, 1, 0, 1},
                   {1, 1, 0, 1, 1},
                   {1, 0, 1, 0, 0},
                   {0, 1, 1, 0, 0}};
  int tops[n]; //* вершини графа

  for (int i = 0; i < n; i++)
    tops[i] = 0; //* всі вершини ще не відкриті (0)

  Queue.push(0); //* вибираємо першу вершину, ставимо в чергу

  cout << "Graph traversal: " << endl;

  while (!Queue.empty()) //* якщо не порожня черга
  {
    int top = Queue.front(); //* вершина з черги
    Queue.pop();
    tops[top] = 2;                //* вершину досягнуто
    for (int j = 0; j < n; j++) { //* шукаємо суміжні вершини (прохід по рядку де
                                  //* номер - номер вершини+1)
      if (mas[top][j] == 1 && tops[j] == 0){ //* якщо вершина суміжна і не досягнута
        Queue.push(j); //* додати в чергу вершину
        tops[j] = 1;   //* вершину "відкрито"
      }
    }
    cout << top + 1 << endl; //* номер вершини
  }
  return 0;
}