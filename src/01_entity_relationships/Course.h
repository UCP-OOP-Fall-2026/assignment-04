#ifndef COURSE_H
#define COURSE_H

#include <string>

class Course {
private:
    std::string courseCode;
    std::string courseTitle;

public:
    Course(const std::string& code, const std::string& title);
    ~Course();

    std::string getCourseCode() const;
    std::string getCourseTitle() const;
    void displayCourse() const;
};

#endif // COURSE_H
