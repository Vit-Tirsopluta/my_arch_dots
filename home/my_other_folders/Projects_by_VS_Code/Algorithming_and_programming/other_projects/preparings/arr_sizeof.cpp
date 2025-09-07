#include <iostream>
#include <math.h>
using namespace std;

int main(){
    setlocale (LC_ALL, "Ukr");
    float arr[]{5,3,65,3,45};
    float a = sizeof(arr);
    float b = sizeof(float);
    for (int i = 0; i < a/b ; i++)
    {
        cout << "\n" << "i=" << i << "\t" << arr[i] << endl;
    }
    

    return 0;
}