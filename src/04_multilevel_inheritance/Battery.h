#ifndef BATTERY_H
#define BATTERY_H

// Weak Entity composed inside ElectricCar (Activity 2)
class Battery {
private:
    double capacityKWh;
    int healthPercent;

public:
    Battery(double capacityKWh = 0.0, int healthPercent = 100);
    ~Battery();

    void displayBattery() const;
};

#endif // BATTERY_H
