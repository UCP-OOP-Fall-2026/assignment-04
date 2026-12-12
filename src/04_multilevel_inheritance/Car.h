#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
protected:
    int numDoors;
    int seatingCapacity;

public:
    Car(const std::string& brand, int year, int numDoors, int seatingCapacity);
    ~Car();

    void displayCar() const;
};

#endif // CAR_H
