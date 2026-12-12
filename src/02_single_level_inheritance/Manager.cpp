#include "Manager.h"
#include <iostream>

Manager::Manager(int empId, const std::string& empName, double baseSalary,
                 double bonus, const std::string& department)
    : Employee(empId, empName, baseSalary), bonus(bonus), department(department) {}

double Manager::calculateTotalSalary() const {
    // TODO: Reuse Employee::calculateSalary() and add bonus
    return 0.0;
}

void Manager::displayManager() const {
    // TODO: Display Employee details, department, bonus, and total salary
}
