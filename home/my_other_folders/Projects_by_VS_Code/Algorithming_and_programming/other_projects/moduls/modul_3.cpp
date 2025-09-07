#include <iostream>
#include <cmath>
#include<cstring>
using namespace std;

float Solving(int x, int y, int z);

int main() {
    setlocale(LC_ALL, "Ukr");
    const char* orig_sentence = "Терміново повідомляємо про щось цікаве";
    const char* replacement = "Увага,";

    cout << "\nОригінальний рядок: " << orig_sentence << endl;

    const char* firstSpace = strchr(orig_sentence, ' ');

    if (!firstSpace) {
        cout << "Немає пробілу — немає заміни" << endl;
        return 1;
    }

    int restLength = strlen(firstSpace); 
    int newLength = strlen(replacement) + restLength + 1;

    char* result = new char[newLength];

    strcpy(result, replacement);

    strcat(result, firstSpace);

    cout << "Оновлений рядок: " << result << endl;

    delete[] result;

    int x, y, z;

    cout << "\nВведіть x: ";
    
    cin >> x;
    cout << "Введіть y: ";
    cin >> y;
    cout << "Введіть z: ";
    cin >> z;

    cout << "Результат: " << Solving(x, y, z) << endl;

        return 0;
    }

float Solving(int x, int y, int z) {
    float b;

    b = pow(1 + (pow(tan((x + pow(z, 2))/(2*x-y)), 2)), 1/3) - z*exp(pow(x, 2) - 1);
    return b;
}