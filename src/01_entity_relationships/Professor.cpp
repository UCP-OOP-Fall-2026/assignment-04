#include "Professor.h"
#include <iostream>

Professor::Professor(const std::string& name, int employeeId)
    : name(name), employeeId(employeeId) {
    // TODO: Print constructor trace message
}

Professor::~Professor() {
    // TODO: Print destructor trace message
}

std::string Professor::getName() const {
    return name;
}

int Professor::getEmployeeId() const {
    return employeeId;
}

void Professor::displayProfessor() const {
    // TODO: Display professor details
}
