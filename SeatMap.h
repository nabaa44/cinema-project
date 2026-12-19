#ifndef SEATMAP_H
#define SEATMAP_H

#include "SeatNumber.h"

namespace cinema {

class SeatMap {
    bool occupied[5];
    int occupiedCount;
public:
    SeatMap();
    ~SeatMap();
    bool isOccupied(const SeatNumber& number) const;
    bool occupy(const SeatNumber& number);
    bool release(const SeatNumber& number);
    int getOccupiedCount() const { return occupiedCount; }
};

}

#endif
