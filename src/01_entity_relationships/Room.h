#ifndef ROOM_H
#define ROOM_H

#include <string>

// Weak Entity: Room cannot exist meaningfully without its owning Building
class Room {
private:
    std::string roomNumber;
    int capacity;

public:
    Room(const std::string& roomNumber = "", int capacity = 0);
    ~Room();

    void displayRoom() const;
};

#endif // ROOM_H
