#include "Department.h"
#include <iostream>

Department::Department(const std::string& deptName, Professor* head)
    : deptName(deptName), head(head) {
    // TODO: Print constructor trace message
}

Department::~Department() {
    // TODO: Print destructor trace message (do NOT delete head!)
}

void Department::displayDepartment() const {
    // TODO: Display department name and head professor info
}
