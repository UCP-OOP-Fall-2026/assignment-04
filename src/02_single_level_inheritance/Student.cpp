#include "Student.h"
#include <iostream>

Student::Student(const std::string& name, int age, const std::string& rollNumber, double cgpa)
    : Person(name, age), rollNumber(rollNumber), cgpa(cgpa) {}

void Student::displayStudentInfo() const {
    // TODO: Call displayPersonInfo() and print rollNumber and cgpa
}

bool Student::isEligibleForScholarship() const {
    // TODO: Return true if cgpa >= 3.5, else false
    return false;
}
