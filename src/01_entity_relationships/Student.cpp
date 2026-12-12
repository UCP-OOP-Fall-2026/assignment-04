#include "Student.h"
#include <iostream>

Student::Student(const std::string& name, const std::string& rollNumber)
    : name(name), rollNumber(rollNumber), enrolledCourse(nullptr) {
    // TODO: Complete constructor if needed
}

Student::~Student() {
    // TODO: Print destructor message (do NOT delete enrolledCourse!)
}

void Student::enroll(Course* c) {
    // TODO: Assign c to enrolledCourse
}

void Student::displayEnrollment() const {
    // TODO: Display student info and enrolled course (handle nullptr safely)
}
