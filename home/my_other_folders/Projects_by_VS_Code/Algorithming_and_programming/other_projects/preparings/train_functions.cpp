#include <iostream>
#include <ctime>
#include <utility>
using namespace std;

void fillArray(int arr[], int size);
void printArray(int arr[], int size);
int findMax(int arr[], int size);
int findMin(int arr[], int size);
void MinAndMax (int arr[],int size);
float findAvarage(int arr[], int size);
int findElement(int arr[], int size, int target);
pair<int,int> countEvenOdd(int arr[], int size);

int main() {
    const int SIZE = 10;
    int arr[SIZE];

    fillArray(arr, SIZE);
    printArray(arr, SIZE);
    cout << "\n";
    MinAndMax(arr, SIZE);
    cout << "\n";
    cout << "Avarage: " << findAvarage(arr, SIZE) << endl;
    cout << "\n";
    cout << "Element found at index: " << findElement(arr, SIZE, 5) << endl;
    cout << "\n";
    pair<int, int> result = countEvenOdd(arr, SIZE);
    cout << "Even: " << result.first << "\n" << "Odd: " << result.second << endl;
    return 0;
}

void fillArray(int arr[], int size){
    srand(time(0));
    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 20;
    }
}

void printArray(int arr[], int size){
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int findMin(int arr[], int size){
    int min = arr[0];
    for (int i = 1; i < size; i++){
        if (arr[i] < min){
            min = arr[i];
        }
    }
return min;
}

int findMax(int arr[], int size){
    int max = arr[0];
    for (int i = 1; i < size; i++)
    {
        if(arr[i] > max){
            max = arr[i];
        }
    } 
return max; 
}

void MinAndMax (int arr[],int size){
    cout << "Min: " << findMin(arr, size) << "\n" << "Max: " << findMax(arr, size) << endl;
}

float findAvarage(int arr[], int size){
    float sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return sum / size;
}

int findElement(int arr[], int size, int target){
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target){
            return i;
        }
    }
            cout << "Element not found" << endl;
            return -1; 
}

pair<int, int> countEvenOdd(int arr[], int size){
    int countEven = 0;
    int countOdd = 0;
    for(int i = 0; i < size; i++){
        if(arr[i] == 0){
            continue;
        }
        if(arr[i] % 2 == 0) {
            countEven++;
        }
        else{
            countOdd++;
        }
    }
    return make_pair(countEven, countOdd);
}