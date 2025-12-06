#pragma once
#include <iostream>

class Employee{
protected:
    std::string name;
public:
    virtual double calculateSalary() const = 0;
    Employee(std::string n);
    void showInfo() const;
    virtual ~Employee() {};
};