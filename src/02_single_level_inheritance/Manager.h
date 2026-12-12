#ifndef MANAGER_H
#define MANAGER_H

#include <string>
#include "Employee.h"

class Manager : public Employee {
private:
    double bonus;
    std::string department;

public:
    Manager(int empId, const std::string& empName, double baseSalary,
            double bonus, const std::string& department);

    double calculateTotalSalary() const;
    void displayManager() const;
};

#endif // MANAGER_H
