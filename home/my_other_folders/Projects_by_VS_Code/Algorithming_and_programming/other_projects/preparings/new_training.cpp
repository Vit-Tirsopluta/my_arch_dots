#include <iostream>
using namespace std;

void foo();
int sum(int a, int b);



int main() {
    foo();
    int a, b;
    {
        /* cout << "Enter two numbers: ";
        cin >> a; 
        cout << "and"; 
        cin >> b; */ 
        a = 5;
        b = 4;
        cout << "Sum of " << a << " and " << b << " = " << sum(a,b) << endl << endl;
    }
    cout << "Success!"; 
    return 0;
}

void foo() {
    cout << "The program is starting..." << endl;
}

int sum(int a, int b) {
    int c = a + b;
    return c;
}