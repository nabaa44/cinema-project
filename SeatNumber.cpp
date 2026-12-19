#include "SeatNumber.h"

namespace cinema {

SeatNumber::SeatNumber() : value(1) {}

SeatNumber::SeatNumber(int v) : value(1) { setValue(v); }

bool SeatNumber::setValue(int value) {
    if (value < 1 || value > 5)
        return false;
    this->value = value;
    return true;
}

std::ostream& operator<<(std::ostream& out, const SeatNumber& number) {
    out << number.getValue();
    return out;
}

}
