#include "ElectricCar.h"
#include <iostream>

ElectricCar::ElectricCar(const std::string& brand, int year, int numDoors, int seatingCapacity,
                         double batteryCapacityKWh, int rangeKm)
    : Car(brand, year, numDoors, seatingCapacity),
      batteryCapacityKWh(batteryCapacityKWh),
      rangeKm(rangeKm),
      battery(batteryCapacityKWh, 100) {
    // TODO: Print ElectricCar constructor trace message
}

ElectricCar::~ElectricCar() {
    // TODO: Print ElectricCar destructor trace message
}

void ElectricCar::displayElectricCar() const {
    // TODO: Call displayCar(), display battery details, and print rangeKm
}
