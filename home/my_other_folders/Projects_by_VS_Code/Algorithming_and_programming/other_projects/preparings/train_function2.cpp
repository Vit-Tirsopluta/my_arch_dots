#include <iostream>
using namespace std;

int menu();

int main() {
    switch (menu()){
        case 1:
            cout << "Enter two numbers: ";
            int a, b;
            cin >> a;
            cin >> b;
            cout << "Maximum of " << a << " and " << b << " is " << (a > b ? a : b) << endl;
            break;

        case 2:
            cout << "Enter two numbers:" << endl;
            cout << "First number is: ";
            cin >> a;
            cout << "Second number is: ";
            cin >> b;
            cout << "Minimum of " << a << " and " << b << " is " << (a < b? a: b) << endl;
            break;

        case 3:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Incorrect choice!" << endl;

    }
    return 0;
}

int menu() {
    cout << "1. Find the maximum of two numbers" << endl;
    cout << "2. Find the minimum of two numbers" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter your choice: ";
    int choice;
    cin >> choice;
    return choice;
}