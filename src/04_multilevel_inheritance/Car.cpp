#include "Car.h"
#include <iostream>

Car::Car(const std::string& brand, int year, int numDoors, int seatingCapacity)
    : Vehicle(brand, year), numDoors(numDoors), seatingCapacity(seatingCapacity) {
    // TODO: Print Car constructor trace message
}

Car::~Car() {
    // TODO: Print Car destructor trace message
}

void Car::displayCar() const {
    // TODO: Call displayVehicle() and print numDoors and seatingCapacity
}
