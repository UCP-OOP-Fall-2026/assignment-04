#ifndef BUILDING_H
#define BUILDING_H

#include <string>
#include <vector>
#include "Room.h"

// Strong Entity: Owns the lifetime of its Room objects (Composition)
class Building {
private:
    std::string buildingName;
    std::vector<Room> rooms;

public:
    Building(const std::string& buildingName);
    ~Building();

    void addRoom(const std::string& roomNumber, int capacity);
    void displayBuilding() const;
};

#endif // BUILDING_H
