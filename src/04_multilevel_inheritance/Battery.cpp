#include "Battery.h"
#include <iostream>

Battery::Battery(double capacityKWh, int healthPercent)
    : capacityKWh(capacityKWh), healthPercent(healthPercent) {
    // TODO: Print Battery constructor trace message
}

Battery::~Battery() {
    // TODO: Print Battery destructor trace message
}

void Battery::displayBattery() const {
    // TODO: Display capacityKWh and healthPercent
}
