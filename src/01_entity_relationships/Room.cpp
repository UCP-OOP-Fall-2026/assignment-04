#include "Room.h"
#include <iostream>

Room::Room(const std::string& roomNumber, int capacity)
    : roomNumber(roomNumber), capacity(capacity) {
    // TODO: Print constructor trace message
}

Room::~Room() {
    // TODO: Print destructor trace message
}

void Room::displayRoom() const {
    // TODO: Display roomNumber and capacity
}
