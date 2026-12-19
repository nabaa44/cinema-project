#include "CinemaDesk.h"
#include <iostream>

namespace cinema {

int CinemaDesk::completedBookings = 0;

CinemaDesk::CinemaDesk(const Customer& customer)
    : map(), seatCount(0), customer(customer) {
    for (int i = 0; i < 5; i++)
        seats[i] = nullptr;
    std::cout << "[+] CinemaDesk created\n";
}

CinemaDesk::~CinemaDesk() {
    std::cout << "[-] CinemaDesk destroyed\n";
}

CinemaSeat* CinemaDesk::findSeat(int id) const {
    for (int i = 0; i < seatCount; i++)
        if (seats[i]->getId() == id)
            return seats[i];
    return nullptr;
}

bool CinemaDesk::addSeat(CinemaSeat* seat) {
    if (seat == nullptr || seatCount >= 5) {
        std::cout << "Rejected: the list is full or the seat is empty.\n";
        return false;
    }
    if (seat->getId() <= 0 || seat->isReserved()) {
        std::cout << "Rejected: invalid seat.\n";
        return false;
    }
    for (int i = 0; i < seatCount; i++) {
        if (seats[i]->getId() == seat->getId()) {
            std::cout << "Rejected: duplicate ID " << seat->getId() << ".\n";
            return false;
        }
        if (seats[i]->getSeatNumber() == seat->getSeatNumber()) {
            std::cout << "Rejected: duplicate seat number "
                      << seat->getSeatNumber() << ".\n";
            return false;
        }
    }
    seats[seatCount++] = seat;
    return true;
}

bool CinemaDesk::reserve(int id) {
    CinemaSeat* seat = findSeat(id);
    return reserve(id, seat != nullptr ? seat->getPrice() : 0);
}

bool CinemaDesk::reserve(int id, int payment) {
    CinemaSeat* seat = findSeat(id);
    if (seat == nullptr) {
        std::cout << "Rejected: seat ID not found.\n";
        return false;
    }
    if (seat->isReserved() || map.isOccupied(seat->getSeatNumber())) {
        std::cout << "Rejected: the seat is already reserved.\n";
        return false;
    }
    if (payment < seat->getPrice()) {
        std::cout << "Rejected: payment is not enough. Price is "
                  << seat->getPrice() << " IQD.\n";
        return false;
    }
    seat->markReserved();
    map.occupy(seat->getSeatNumber());
    completedBookings++;
    std::cout << "Booked seat ID " << id << " for " << customer.getName()
              << ". Change: " << payment - seat->getPrice() << " IQD\n";
    return true;
}

bool CinemaDesk::cancel(int id) {
    CinemaSeat* seat = findSeat(id);
    if (seat == nullptr) {
        std::cout << "Rejected: seat ID not found.\n";
        return false;
    }
    if (!seat->isReserved()) {
        std::cout << "Rejected: the seat is not reserved.\n";
        return false;
    }
    seat->markFree();
    map.release(seat->getSeatNumber());
    std::cout << "Cancelled seat ID " << id << ".\n";
    return true;
}

void CinemaDesk::showSeats() const {
    for (int i = 0; i < seatCount; i++)
        seats[i]->show();
}

void CinemaDesk::showTotals() const {
    std::cout << "Listed seats: " << seatCount
              << " | Occupied: " << map.getOccupiedCount()
              << " | completedBookings: " << completedBookings << "\n";
}

bool CinemaDesk::isPositionOccupied(const SeatNumber& number) const {
    return map.isOccupied(number);
}

}
