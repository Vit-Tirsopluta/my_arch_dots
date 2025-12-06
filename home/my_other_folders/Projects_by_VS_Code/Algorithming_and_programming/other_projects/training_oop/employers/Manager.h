#pragma once
#include <iostream>
#include "Employee.h"

class Manager:public Employee{
private:
    double monthlySalary;
public:
    Manager(std::string n, double salary);
    virtual double calculateSalary() const override;
};