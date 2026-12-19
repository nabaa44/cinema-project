#ifndef SEATNUMBER_H
#define SEATNUMBER_H

#include <iostream>

namespace cinema {

class SeatNumber {
    int value;
public:
    SeatNumber();
    explicit SeatNumber(int value);
    int getValue() const { return value; }
    bool setValue(int value);
    bool operator==(const SeatNumber& other) const { return value == other.value; }
};

std::ostream& operator<<(std::ostream& out, const SeatNumber& number);

}

#endif
