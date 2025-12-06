#include "Triangle.h"
#include <iostream>
#include <cstring>
#include <cmath>

Triangle::Triangle(double s1, double s2, double s3, const char* n) {
    sides = new double[3];
    name = new char[strlen(n) + 1];

    setSides(s1, s2, s3); 
}

Triangle::~Triangle() {
    delete[] sides;
    delete[] name;
}

void Triangle::copyFrom(const Triangle& other) {
    setSides(other.sides[0], other.sides[1], other.sides[2]);
    delete[] name;
    name = new char[strlen(other.name) + 1];
    strcpy(name, other.name);
}

Triangle::Triangle(const Triangle& other) {
    sides = new double[3];
    name = new char[1];
    name[0] = '\0';
    copyFrom(other);
}

Triangle& Triangle::operator=(const Triangle& other) {
    if (this != &other) {
        copyFrom(other);
    }
    return *this;
}

void Triangle::setSides(double s1, double s2, double s3) {
    if (s1 > 0 && s2 > 0 && s3 > 0 && (s1 + s2 > s3) && (s1 + s3 > s2) && (s2 + s3 > s1)) {
        sides[0] = s1;
        sides[1] = s2;
        sides[2] = s3;
    } else {
        std::cout << "Помилка: Некоректні сторони трикутника. Встановлено значення за замовчуванням (1, 1, 1)." << std::endl;
        sides[0] = 1;
        sides[1] = 1;
        sides[2] = 1;
    }
}

const double* Triangle::getSides() const { return sides; }
const char* Triangle::getName() const { return name; }

double Triangle::getPerimeter() const {
    return sides[0] + sides[1] + sides[2];
}

double Triangle::getArea() const {
    double p = getPerimeter() / 2;
    return sqrt(p * (p - sides[0]) * (p - sides[1]) * (p - sides[2]));
}

void Triangle::show() const {
    std::cout << "--- Трикутник: " << name << " ---" << std::endl;
    std::cout << "Сторони: " << sides[0] << ", " << sides[1] << ", " << sides[2] << std::endl;
    std::cout << "Периметр: " << getPerimeter() << std::endl;
    std::cout << "Площа: " << getArea() << std::endl;
    std::cout << "-------------------------" << std::endl;
}

Triangle& Triangle::operator++() {
    sides[0]++;
    sides[1]++;
    sides[2]++;
    return *this;
}

Triangle Triangle::operator++(int) {
    Triangle temp = *this;
    ++(*this);
    return temp;
}

Triangle& Triangle::operator--() {
    setSides(sides[0] - 1, sides[1] - 1, sides[2] - 1);
    return *this;
}

Triangle Triangle::operator--(int) {
    Triangle temp = *this;
    --(*this);
    return temp;
}