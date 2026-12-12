#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

class Vehicle {
protected:
    std::string brand;
    int year;

public:
    Vehicle(const std::string& brand, int year);
    ~Vehicle();

    void displayVehicle() const;
};

#endif // VEHICLE_H
