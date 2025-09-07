#include <iostream>
#include <ctime>
using namespace std;


int main(){
    setlocale (LC_ALL, "Ukr");
    srand(time(0));
    int one[5]{12,5,43,98,23};
    for (int y = 0; y < 5; y++){
        cout << "y= " << one[y] << endl;
    }


    const int SIZE = 6;
    int two[] {SIZE};
    for (int i = 0; i < SIZE; i++)
    {
        cout << "\n" << "i=" << i << " " << two[i] << endl;
    }


    float arr[]{5,3,65,3,45};
    float a = sizeof(arr);
    float b = sizeof(float);
    for (int i = 0; i < a/b ; i++)
    {
        cout << "\n" << "i=" << i << "\t" << arr[i] << endl;
    }
    cout << "rand= " << rand() << endl;
    


    return 0;
}



