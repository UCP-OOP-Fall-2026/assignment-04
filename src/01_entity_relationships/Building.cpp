#include "Building.h"
#include <iostream>

Building::Building(const std::string& buildingName)
    : buildingName(buildingName) {
    // TODO: Print constructor trace message and initialize default rooms if desired
}

Building::~Building() {
    // TODO: Print destructor trace message
}

void Building::addRoom(const std::string& roomNumber, int capacity) {
    // TODO: Construct and add a Room to rooms
}

void Building::displayBuilding() const {
    // TODO: Display buildingName and all owned rooms
}
