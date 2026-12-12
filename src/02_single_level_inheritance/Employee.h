#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>

class Employee {
protected:
    int empId;
    std::string empName;
    double baseSalary;

public:
    Employee(int empId, const std::string& empName, double baseSalary);

    double calculateSalary() const;
    void displayEmployee() const;
};

#endif // EMPLOYEE_H
