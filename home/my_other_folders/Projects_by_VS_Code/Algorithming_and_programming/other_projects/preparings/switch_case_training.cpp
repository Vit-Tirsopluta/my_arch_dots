#include <iostream>
using namespace std;

int main()
{
    int oper;
    float num1;
    float num2;

    cout << "\nEnter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "Choose option: " << endl;
    cout << "1. Plus" << endl;
    cout << "2. Minus" << endl;
    cout << "3. Multiply" << endl;
    cout << "4. Divide" << endl;
    cout << "Your choice: ";
    cin >> oper;

    switch (oper)
    {
    case '1':
        cout << num1 << " + " << num2 << " = " << num1 + num2;
        break;

    case '2':
        cout << num1 << " - " << num2 << " = " << num1 - num2;
        break;

    case '3':
        cout << num1 << " * " << num2 << " = " << num1 * num2;
        break;

    case '4':
        if (num2 == 0)
            cout << "Division by zero is unreal" << endl;
        else
        {
            cout << num1 << " / " << num2 << " = " << num1 / num2;
        }
        break;
    default:
        cout << "Wrong choice" << endl;
        break;
    }

    return 0;
}