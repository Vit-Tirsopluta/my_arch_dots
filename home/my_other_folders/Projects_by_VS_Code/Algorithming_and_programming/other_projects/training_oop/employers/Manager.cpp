#include "Manager.h"

Manager::Manager(std::string n, double salary):
Employee(n),monthlySalary(salary){};

double Manager::calculateSalary() const{
    return monthlySalary;
}