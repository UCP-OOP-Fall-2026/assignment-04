#include "Employee.h"
#include <iostream>

Employee::Employee(int empId, const std::string& empName, double baseSalary)
    : empId(empId), empName(empName), baseSalary(baseSalary) {}

double Employee::calculateSalary() const {
    // TODO: Return baseSalary
    return 0.0;
}

void Employee::displayEmployee() const {
    // TODO: Print empId, empName, and baseSalary
}
