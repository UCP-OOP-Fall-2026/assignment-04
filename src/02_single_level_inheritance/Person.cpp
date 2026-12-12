#include "Person.h"
#include <iostream>

Person::Person(const std::string& name, int age)
    : name(name), age(age) {}

void Person::displayPersonInfo() const {
    // TODO: Print name and age
}
