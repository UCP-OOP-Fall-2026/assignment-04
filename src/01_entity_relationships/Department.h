#ifndef DEPARTMENT_H
#define DEPARTMENT_H

#include <string>
#include "Professor.h"

class Department {
private:
    std::string deptName;
    Professor* head; // Aggregation: Professor exists independently of Department

public:
    Department(const std::string& deptName, Professor* head);
    ~Department();

    void displayDepartment() const;
};

#endif // DEPARTMENT_H
