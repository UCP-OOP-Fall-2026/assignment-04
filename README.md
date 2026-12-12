# OOP Assignment 4: Entity Relationships & Inheritance

**Course:** Object-Oriented Programming (OOP)  
**Department:** Department of Computer Science, University of Central Punjab  
**Instructor:** Qazi Ammar Arshad  
**Release Date:** December 12, 2026  
**Submission Date:** December 20, 2026  
**Submission Platform:** ClassMoji  

---

## Repository Structure

```text
assignment-04/
├── OOP_Assignment_04.pdf
├── README.md
├── docs/
│   ├── access_control_notes.md
│   └── design_reflection.md
└── src/
    ├── 01_entity_relationships/
    │   ├── Course.h / Course.cpp
    │   ├── Student.h / Student.cpp
    │   ├── Professor.h / Professor.cpp
    │   ├── Department.h / Department.cpp
    │   ├── Room.h / Room.cpp
    │   ├── Building.h / Building.cpp
    │   └── main.cpp
    ├── 02_single_level_inheritance/
    │   ├── Person.h / Person.cpp
    │   ├── Student.h / Student.cpp
    │   ├── Employee.h / Employee.cpp
    │   ├── Manager.h / Manager.cpp
    │   └── main.cpp
    ├── 03_access_control/
    │   ├── BankAccount.h / BankAccount.cpp
    │   ├── SavingsAccount.h / SavingsAccount.cpp
    │   ├── AccessModes.h / AccessModes.cpp
    │   └── main.cpp
    └── 04_multilevel_inheritance/
        ├── Vehicle.h / Vehicle.cpp
        ├── Car.h / Car.cpp
        ├── Battery.h / Battery.cpp
        ├── ElectricCar.h / ElectricCar.cpp
        └── main.cpp
```

## How to Compile & Run

From the repository root, compile any section using `g++`:

```bash
# Section 1: Entity Relationships (Association, Aggregation, Composition)
g++ -std=c++17 src/01_entity_relationships/*.cpp -o section1 && ./section1

# Section 2: Single-Level Inheritance
g++ -std=c++17 src/02_single_level_inheritance/*.cpp -o section2 && ./section2

# Section 3: Access Control in Inheritance
g++ -std=c++17 src/03_access_control/*.cpp -o section3 && ./section3

# Section 4: Multilevel Inheritance
g++ -std=c++17 src/04_multilevel_inheritance/*.cpp -o section4 && ./section4
```

## Instructions
1. Complete all `TODO` items in the header (`.h`) and implementation (`.cpp`) files under `src/`.
2. Complete the written observations in `docs/access_control_notes.md` and `docs/design_reflection.md`.
3. Do not use global variables.
4. Submit your completed work on **ClassMoji** before **December 20, 2026**.
