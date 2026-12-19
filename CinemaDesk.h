#ifndef CINEMADESK_H
#define CINEMADESK_H

#include "CinemaSeat.h"
#include "Customer.h"
#include "SeatMap.h"

namespace cinema {

class CinemaDesk {
    SeatMap map;
    CinemaSeat* seats[5];
    int seatCount;
    const Customer& customer;
    static int completedBookings;

    CinemaSeat* findSeat(int id) const;
public:
    explicit CinemaDesk(const Customer& customer);
    ~CinemaDesk();

    bool addSeat(CinemaSeat* seat);
    bool reserve(int id);
    bool reserve(int id, int payment);
    bool cancel(int id);

    void showSeats() const;
    void showTotals() const;
    bool isPositionOccupied(const SeatNumber& number) const;
    static int getCompletedBookings() { return completedBookings; }
};

}

#endif
