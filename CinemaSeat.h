#ifndef CINEMASEAT_H
#define CINEMASEAT_H

#include <string>
#include "SeatNumber.h"

namespace cinema {

class CinemaSeat {
    int id;
    std::string label;
    SeatNumber number;
    bool reserved;
protected:
    void printCommon() const;
public:
    CinemaSeat();
    CinemaSeat(int id, const std::string& label, const SeatNumber& number);
    virtual ~CinemaSeat();

    int getId() const { return id; }
    SeatNumber getSeatNumber() const { return number; }
    bool isReserved() const { return reserved; }
    bool markReserved();
    bool markFree();

    virtual int getPrice() const { return 0; }
    virtual void show() const;
};

}

#endif
