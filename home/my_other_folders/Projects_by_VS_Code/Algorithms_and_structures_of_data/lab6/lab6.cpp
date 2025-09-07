#include <clocale>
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
    bool size = true;
    while(size == true){
        float first_term;
        int SIZE;
        float gap;
        cout << "\nEnter first term of geometric progression: ";
        cin >> first_term;

        float sum = first_term;
        cout << "\nEnter size of the array (10; 100): ";
        cin >> SIZE;

        float progression_array[SIZE];
        progression_array[0] = first_term;

        if (SIZE < 10 || SIZE > 100){
            cout << "Sorry, but it looks like you enter invalid size. Try again" << endl;
            continue;
        }
        cout << "\nEnter gap: ";
        cin >> gap;
        if (gap == 0) {
            cout << "Gap can't be zero in geometric progression. Try again\n";
            continue;
        }
        
        for (int i = 1; i < SIZE; i++) {
            progression_array[i] = progression_array[0] * pow(gap, i);
            sum = sum + progression_array[i];
        }

        for (int i = 0; i < SIZE; i++) {
            cout << progression_array[i] << "\t";
        }

        cout << "\nSum of the elements = " << sum << endl;

        mergesort(progression_array, 0, SIZE - 1);

        cout << "\nSorted array: " << endl;

        for(int i = 0; i < SIZE; i++){
            cout << progression_array[i] << " ";
        }
        cout << endl;

        size = false;
    }
    return 0;
}