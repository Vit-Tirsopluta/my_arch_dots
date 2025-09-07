#include <iostream>
#include <cmath>
using namespace std;

void merge(float array[], int low, int high, int mid){
    int i, j, n;
    float c[100];
    i = low;
    j = mid + 1;
    n = low;

    while(i <= mid && j <= high){
        if(array[i]>array[j]){
            c[n] = array[i];
            n=n+1; i=i+1;
        }
        else{
            c[n] = array[j];
            n=n+1; j=j+1;
        }
    }
    while(i <= mid){
        c[n] = array[i];
        n=n+1; i=i+1;
    }
    while(j <= high){
        c[n] = array[j];
        n=n+1; j=j+1;
    }
    for(i = low; i < n; i++){
        array[i] = c[i];
    }
}

void mergesort(float array[], int low, int high){
    int mid;
    if(low < high){
        mid = (low + high)/2;
        mergesort(array, low, mid);
        mergesort(array, mid + 1, high);
        merge(array, low, high, mid);
    }
}


int main(){
    setlocale(LC_ALL, "Ukr");
        float first;
        int num;
        float gap;
        cout << "\nВведіть перший член прогресії: ";
        cin >> first;

        float sum = first;
        cout << "\nВведіть другий член прогресії від 10 до 100: ";
        cin >> num;

        float array[num];
        array[0] = first;

        if (num < 10 || num > 100){
            cout << "Ви вийшли за межі." << endl;
            return 1;
        }
        cout << "\nВведіть знаменник: ";
        cin >> gap;
        if (gap == 0) {
            cout << "Знаменник не може бути рівним 0.";
            return 1;
        }
        
        for (int i = 1; i < num; i++) {
            array[i] = array[0] * pow(gap, i);
            sum = sum + array[i];
        }

        for (int i = 0; i < num; i++) {
            cout << array[i] << "\t";
        }
        mergesort(array, 0, num - 1);

        cout << "\nВідсортований масив: " << endl;

        for(int i = 0; i < num; i++){
            cout << array[i] << " ";
        }
        cout << endl;

        cout << "\nСума елементів прогресії = " << sum << endl;

    return 0;
}