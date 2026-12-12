#ifndef PROFESSOR_H
#define PROFESSOR_H

#include <string>

class Professor {
private:
    std::string name;
    int employeeId;

public:
    Professor(const std::string& name, int employeeId);
    ~Professor();

    std::string getName() const;
    int getEmployeeId() const;
    void displayProfessor() const;
};

#endif // PROFESSOR_H
