#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Student {
    string name;
    float averageMark;
};

string filename = "students.txt";

void add_student();
void print_students();
void find_by_mark_start();
void clear_file();

int main() {
    int choice;
    bool run = true;

    while (run) {
        cout << "\n\t1. Додати студента\n";
        cout << "\t2. Показати всіх студентів\n";
        cout << "\t3. Знайти за першою цифрою бала\n";
        cout << "\t4. Очистити файл\n";
        cout << "\t5. Вийти\n";
        cout << "Ваш вибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                add_student();
                break;
            case 2:
                print_students();
                break;
            case 3:
                find_by_mark_start();
                break;
            case 4:
                clear_file();
                break;
            case 5:
                run = false;
                break;
            default:
                cout << "Такого пункту не існує\n";
        }
    }

    return 0;
}

void add_student() {
    Student s;
    ofstream fout(filename, ios::app);

    cout << "Введіть ім'я студента: ";
    getline(cin, s.name);
    cout << "Введіть середній бал: ";
    while (!(cin >> s.averageMark)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Введіть коректний бал: ";
    }
    cin.ignore();

    fout << s.name << endl;
    fout << s.averageMark << endl;

    fout.close();
    cout << "Дані додано успішно!\n";
}

void print_students() {
    Student s;
    ifstream fin(filename);
    if (!fin) {
        cout << "Файл не знайдено!\n";
        return;
    }

    cout << "\nСписок студентів:\n";
    while (getline(fin, s.name)) {
        string ageStr, markStr;
        getline(fin, ageStr);
        getline(fin, markStr);
        s.averageMark = stof(markStr);

        cout << "Ім'я: " << s.name << "\n";
        cout << "Середній бал: " << s.averageMark << "\n";
        cout << "--------------------------\n";
    }

    fin.close();
}

void find_by_mark_start() {
    string prefix;
    cout << "Введіть першу цифру середнього бала (наприклад '9' для 9.5): ";
    getline(cin, prefix);

    Student s;
    ifstream fin(filename);
    ofstream fout("found_students.txt");
    bool found = false;

    while (getline(fin, s.name)) {
        string ageStr, markStr;
        getline(fin, ageStr);
        getline(fin, markStr);
        s.averageMark = stof(markStr);

        string markStart = to_string(int(s.averageMark));
        if (markStart.substr(0, prefix.size()) == prefix) {
            cout << "Ім'я: " << s.name << "\n";
            cout << "Середній бал: " << s.averageMark << "\n";
            cout << "--------------------------\n";

            fout << s.name << endl;
            fout << s.averageMark << endl;
            found = true;
        }
    }

    fin.close();
    fout.close();

    if (found) {
        cout << "Інформацію записано в 'found_students.txt'\n";
    } else {
        cout << "Нічого не знайдено за цим критерієм.\n";
    }
}

void clear_file() {
    ofstream fout(filename, ios::trunc);
    fout.close();
    cout << "Файл очищено.\n";
}
