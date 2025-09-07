#include <iostream>
#include <stack>
using namespace std;


int main() {
  setlocale(LC_ALL, "Ukrainian");
  const int n = 7;
  stack<int> Stack;                   //* суміжні вершини заносяться в стек
  int mas[n][n] = {{0, 1, 0, 0, 0, 1, 0},
                   {1, 0, 1, 1, 0, 0, 0},
                   {0, 1, 0, 1, 0, 0, 0},
                   {0, 1, 1, 0, 0, 0, 0},
                   {0, 0, 0, 0, 0, 1, 1},
                   {1, 0, 0, 0, 1, 0, 1},
                   {0, 0, 0, 0, 1, 1, 0}};
  int tops[n];                        //* вершини графа
                                                                
  for (int i = 0; i < n; i++)         //* всі вершини ще не відкриті (0)
    tops[i] = 0;

  Stack.push(0);                    //* вибираємо першу вершину, ставимо в стек
  
  cout << "Обхід графа: " << endl;

  while (!Stack.empty()){             //* якщо стек не порожній, поки
    int top = Stack.top();            //* вершина з стеку
    Stack.pop();
    if (tops[top] == 2)
      continue;                       //* повторення ітерації
    tops[top] = 2;                    //* вершину досягнуто
    for (int j = n - 1; j >= 0; j--){ //* шукаємо суміжні вершини
      if (mas[top][j] == 1 && tops[j] != 2){    //* якщо вершина суміжна і не досягнута                                                                             
        Stack.push(j);             //* додати в стек вершину
        tops[j] = 1;                  //* вершину "відкрито"
      }
    }
    cout << top + 1 << endl;           //* номер вершини
  }
  return 0;
}