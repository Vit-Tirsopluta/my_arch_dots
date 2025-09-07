#include <iostream>
#include <ctime>
using namespace std;

void Shell_Sorting(int arr[], int size);

int main(){
    setlocale(LC_ALL, "Ukr");
    srand(time(0));
    cout << "+-------------------------------------------------+" << endl;
    cout << "|                Лабораторна робота 4             |" << endl;
    cout << "|                    Варіант 10                   |" << endl;
    cout << "+-------------------------------------------------+" << endl;

    cout << "\n";
    cout << "Заповнення масиву випадковими числами" << endl;
    int arr[7][7];
    for(int i = 0; i < 7; i++){
        for(int j = 0; j < 7; j++){
            arr[i][j ]= rand() % 100 - 50;
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\n";

    cout << "Масив елементів побічної діагоналі" << endl;
    int diagonal[7];
    int n = 0;
    for(int i = 7; i > 0 ; i--){
        for(int j = 0; j < 7; j++){
            if(i + j == 7){
                diagonal[n] = arr[i-1][j];          //* i-1 - для того, щоб не виходити за межі масиву
                cout << arr[i-1][j] << "\t";
            }
        }
        n++;
    }

    cout << "\n";

    cout << "Сортування масиву методом Шелла" << endl;
    for (int gap = n / 2; gap > 0; gap /= 2) {       //* Проходимо по елементах від gap до кінця масиву
        for (int i = gap; i < n; i++) {
            int temp = diagonal[i];                          //* Зберігаємо значення елемента
            int j = i;
            while (j >= gap && diagonal[j - gap] < temp) {
                diagonal[j] = diagonal[j - gap];                  //* Зсув елемента вправо
                j -= gap;                               //* Переходимо на gap позицій назад
            }
            diagonal[j] = temp;                              //*Повертаємо temp на його місце
        }
    }
    
    //Shell_Sorting(diagonal, n);
    
    for(int i = 0; i < n; i++){
        cout << diagonal[i] << "\t";
    }
    return 0;
}

void Shell_Sorting(int arr[], int size){
    
}