#include <iostream>
using namespace std;

void printGreeting();
int sum(int a, int b);
void sayBye();

int main() {
    printGreeting();
    cout << "Enter values for a and b: ";
    int a, b;
    cin >> a >> b;
    cout << "Sum of a and b = " << sum(a, b) << endl;
    return 0;
}
void printGreeting(){
    cout << "Hello, User!" << endl;
}

int sum(int a, int b){
    return a + b;
}

void sayBye() {
    cout << "Good bye!" << endl;
}