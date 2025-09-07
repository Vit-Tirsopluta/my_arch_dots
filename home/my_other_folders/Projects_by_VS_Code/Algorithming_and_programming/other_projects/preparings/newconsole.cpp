#include <iostream>
using namespace std;

int main(){
    /* int a = 10;
    int *p = &a;
    *p = 15;
    cout << a;
 */
    int s;
    cin >> s;
    int *a = new int[s];
    for (int i = 0; i < s; i++){
        a[i] = i*2;
    }
    cout << a[1];

    delete[] a;
    return 0;
}