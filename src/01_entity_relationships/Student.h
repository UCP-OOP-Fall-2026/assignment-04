#ifndef ENTITY_STUDENT_H
#define ENTITY_STUDENT_H

#include <string>
#include "Course.h"

class Student {
private:
    std::string name;
    std::string rollNumber;
    Course* enrolledCourse; // Association (does not own Course lifetime)

public:
    Student(const std::string& name, const std::string& rollNumber);
    ~Student();

    void enroll(Course* c);
    void displayEnrollment() const;
};

#endif // ENTITY_STUDENT_H
