#ifndef INHERITANCE_STUDENT_H
#define INHERITANCE_STUDENT_H

#include <string>
#include "Person.h"

class Student : public Person {
private:
    std::string rollNumber;
    double cgpa;

public:
    Student(const std::string& name, int age, const std::string& rollNumber, double cgpa);

    void displayStudentInfo() const;
    bool isEligibleForScholarship() const;
};

#endif // INHERITANCE_STUDENT_H
