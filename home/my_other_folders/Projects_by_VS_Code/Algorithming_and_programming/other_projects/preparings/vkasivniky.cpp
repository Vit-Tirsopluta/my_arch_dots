#include <iostream>
using namespace std;

void minimal(int *arr, int len){
    int min = *arr;
    for (int i = 0; i < len; i++){
        if (min > *(arr + i)){
            min = *(arr + i);
        }
    }
    cout << "Minimal element: " << min << endl;
}

int main () {
    
    int nums[] = {5, 3, 2, 8, 1, 4};
    minimal (nums, 6);
    return 0;
}