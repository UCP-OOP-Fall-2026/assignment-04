#ifndef ELECTRIC_CAR_H
#define ELECTRIC_CAR_H

#include "Car.h"
#include "Battery.h"

class ElectricCar : public Car {
private:
    double batteryCapacityKWh;
    int rangeKm;
    Battery battery; // Composition (Activity 2)

public:
    ElectricCar(const std::string& brand, int year, int numDoors, int seatingCapacity,
                double batteryCapacityKWh, int rangeKm);
    ~ElectricCar();

    void displayElectricCar() const;
};

#endif // ELECTRIC_CAR_H
