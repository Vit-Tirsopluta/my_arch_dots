#include "Employee.h"
#include <string>

Employee::Employee(std::string n):name(n){}

void Employee::showInfo() const{
    std::cout << "\n" << name << " має зарплату " << calculateSalary() << std::endl;
}