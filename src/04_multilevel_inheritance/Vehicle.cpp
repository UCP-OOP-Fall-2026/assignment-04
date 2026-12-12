#include "Vehicle.h"
#include <iostream>

Vehicle::Vehicle(const std::string& brand, int year)
    : brand(brand), year(year) {
    // TODO: Print Vehicle constructor trace message
}

Vehicle::~Vehicle() {
    // TODO: Print Vehicle destructor trace message
}

void Vehicle::displayVehicle() const {
    // TODO: Display brand and year
}
