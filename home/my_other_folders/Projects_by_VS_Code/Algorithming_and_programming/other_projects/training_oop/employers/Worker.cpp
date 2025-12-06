#include "Worker.h"

Worker::Worker(std::string n, double rate, int hours)
    : Employee(n), hourlyRate(rate), hoursWorked(hours) {
}

double Worker::calculateSalary() const {
    return hourlyRate * hoursWorked;
}