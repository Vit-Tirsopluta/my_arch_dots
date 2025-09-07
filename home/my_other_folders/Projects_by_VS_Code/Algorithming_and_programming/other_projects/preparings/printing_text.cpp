#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[40];
    cout << "Enter text: ";
    cin.getline(str, 40);
    cout << "You entered: " << str << endl;

    cout << "\n";

    char str2[] = "It's a random text";
    str2[6] = '\0';
    for (int i = 0; i < strlen(str2); i++)
    {
        cout << str2[i] << " ";
    }
    return 0;
}