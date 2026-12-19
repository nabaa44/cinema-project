#ifndef STANDARDSEAT_H
#define STANDARDSEAT_H

#include "CinemaSeat.h"

namespace cinema {

class StandardSeat : public CinemaSeat {
public:
    StandardSeat();
    StandardSeat(int id, const std::string& label, const SeatNumber& number);
    ~StandardSeat() override;

    int getPrice() const override { return 5000; }
    void show() const override;
};

}

#endif
