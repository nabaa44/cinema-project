#include "SeatMap.h"
#include <iostream>

namespace cinema {

SeatMap::SeatMap() : occupiedCount(0) {
    for (int i = 0; i < 5; i++)
        occupied[i] = false;
    std::cout << "[+] SeatMap created\n";
}

SeatMap::~SeatMap() {
    std::cout << "[-] SeatMap destroyed\n";
}

bool SeatMap::isOccupied(const SeatNumber& number) const {
    return occupied[number.getValue() - 1];
}

bool SeatMap::occupy(const SeatNumber& number) {
    if (isOccupied(number))
        return false;
    occupied[number.getValue() - 1] = true;
    occupiedCount++;
    return true;
}

bool SeatMap::release(const SeatNumber& number) {
    if (!isOccupied(number))
        return false;
    occupied[number.getValue() - 1] = false;
    occupiedCount--;
    return true;
}

}
