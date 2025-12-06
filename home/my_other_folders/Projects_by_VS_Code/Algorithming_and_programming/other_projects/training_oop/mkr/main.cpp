#include <iostream>
#include "Triangle.h"

int main() {
    setlocale(LC_ALL, "Ukrainian");

    std::cout << "1. Створення об'єкта t1:" << std::endl;
    Triangle t1(3, 4, 5, "Прямокутний");
    t1.show();

    std::cout << "\n2. Створення t2 як копії t1:" << std::endl;
    Triangle t2 = t1;
    t2.show();

    std::cout << "\n3. Створення t3 і присвоєння йому t1:" << std::endl;
    Triangle t3(1, 1, 1, "Рівносторонній");
    t3.show();
    t3 = t1;
    std::cout << "t3 після присвоєння:" << std::endl;
    t3.show();

    std::cout << "\n4. Використання ++t1 (префікс):" << std::endl;
    ++t1;
    t1.show();

    std::cout << "\n5. Використання t2++ (постфікс):" << std::endl;
    Triangle t4 = t2++; // t4 отримує старе значення t2, а t2 збільшується
    std::cout << "Стан t4 (стара копія t2):" << std::endl;
    t4.show();
    std::cout << "Новий стан t2:" << std::endl;
    t2.show();

    std::cout << "\n6. Використання t1-- (постфікс):" << std::endl;
    t1--;
    t1.show();

    return 0;
}