#include "Course.h"
#include <iostream>

Course::Course(const std::string& code, const std::string& title)
    : courseCode(code), courseTitle(title) {
    // TODO: Optionally print constructor trace message
}

Course::~Course() {
    // TODO: Optionally print destructor trace message
}

std::string Course::getCourseCode() const {
    return courseCode;
}

std::string Course::getCourseTitle() const {
    return courseTitle;
}

void Course::displayCourse() const {
    // TODO: Display courseCode and courseTitle
}
