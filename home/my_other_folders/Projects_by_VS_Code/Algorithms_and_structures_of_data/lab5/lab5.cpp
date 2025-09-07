#include <iostream>
#include <ctime>
using namespace std;

void printWithIndexes(int arr[], int SIZE, string phase, int i = -1) {
    cout << phase;
    if (i != -1) cout << " i = " << i;
    cout << "\n";

    for (int k = 0; k < SIZE; k++) {
        cout << arr[k] << "\t";
    }
    cout << "\n";
    cout << "\n\n";
}

void heapify(int arr[], int SIZE, int i) {
    int smallest = i; //* корінь
    int left_son = 2 * i + 1; //* лівий дочірній
    int right_son = 2 * i + 2; //* правий дочірній

    //* якщо лівий дочірній менший за корінь 
    if (left_son < SIZE && arr[left_son] < arr[smallest])
        smallest = left_son;

    //* якщо правий дочірній менший за корінь
    if (right_son < SIZE && arr[right_son] < arr[smallest])
        smallest = right_son;

    //* якщо дочірній менший за батьківський
    if (smallest != i) {
        swap(arr[i], arr[smallest]);
        heapify(arr, SIZE, smallest);
        
    }
}

void heapsort(int arr[], int SIZE) {
     //* побудова максі-кучі
    for (int i = SIZE / 2 - 1; i >= 0; i--) {
        printWithIndexes(arr, SIZE, "(Куча)Перед heapify:", i);
        heapify(arr, SIZE, i);
        printWithIndexes(arr, SIZE, "(Куча) Після heapify:", i);
    }

     // * один за одним витягуємо елементи з купи
    for (int i = SIZE - 1; i > 0; i--) {
        cout << "[EXTRACT MAX] Обмін arr[0] = " << arr[0] << " і arr[" << i << "] = " << arr[i] << "\n";
        swap(arr[0], arr[i]);
        printWithIndexes(arr, SIZE, "Після swap:", i);

        heapify(arr, i, 0);
        printWithIndexes(arr, SIZE, "Після heapify:", i);
    }
}


int main(){
    srand(time(NULL));
    const int n = 7;
    const int m = 7;
    int E[n][m];
    int arr[n];
    const int SIZE = 7;
    cout << "\nМасив:" << endl;
    for(int i = 0; i < n; i++){
        for (int j = 0; j < m; j++)
        {
            E[i][j] = rand() % 40;
            cout << E[i][j] << "\t";
        }
        cout << "\n";
    }
    for(int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (i==j){
                arr[i] = E[i][SIZE-j-1];
            }
        }
    }
    cout << "\nЕлементи побічної діагоналі:" << endl;
    for(int i = 0; i < SIZE; i++){
        cout << arr[i] << "\t";
    }
    cout << "\n";
    heapsort(arr, SIZE);
    cout << "\nВідсортовані елементи побічної діагоналі:" << endl;
    for(int i = 0; i < SIZE; i++){
        cout << arr[i] << "\t";
    }
    cout << "\n";
    return 0;
}