#include <iostream>
#include "Course.h"
#include "Student.h"
#include "Professor.h"
#include "Department.h"
#include "Building.h"

int main() {
    std::cout << "=== Activity 1: Association (Student & Course) ===" << std::endl;
    // TODO: Create a Course, enroll a Student inside an inner scope { ... },
    // and verify the Course still exists after Student is destroyed.

    std::cout << "\n=== Activity 2A: Aggregation (Department & Professor) ===" << std::endl;
    // TODO: Create a Professor, pass it to Department inside an inner scope { ... },
    // and verify Professor survives after Department is destroyed.

    std::cout << "\n=== Activity 2B: Composition (Building & Room) ===" << std::endl;
    // TODO: Create a Building inside an inner scope { ... } with multiple Rooms,
    // and observe that Rooms are automatically destroyed with Building.

    return 0;
}
