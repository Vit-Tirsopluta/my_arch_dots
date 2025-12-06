#pragma once
#include "Employee.h"

class Worker : public Employee {
private:
    double hourlyRate;
    int hoursWorked;
public:
    Worker(std::string n, double rate, int hours);
    virtual double calculateSalary() const override;
};