#pragma once
#include <iostream>

class Triangle {
private:
    double* sides;
    char* name;

    void copyFrom(const Triangle& other);

public:
    Triangle(double s1, double s2, double s3, const char* n);
    ~Triangle();

    Triangle(const Triangle& other);
    Triangle& operator=(const Triangle& other);

    void setSides(double s1, double s2, double s3);
    const double* getSides() const;
    const char* getName() const;

    double getPerimeter() const;
    double getArea() const;

    void show() const;

    Triangle& operator++();
    Triangle operator++(int);
    Triangle& operator--();
    Triangle operator--(int);
};