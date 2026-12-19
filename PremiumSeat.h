#ifndef PREMIUMSEAT_H
#define PREMIUMSEAT_H

#include "CinemaSeat.h"

namespace cinema {

class PremiumSeat : public CinemaSeat {
    bool extraLegroom;
public:
    PremiumSeat();
    PremiumSeat(int id, const std::string& label, const SeatNumber& number,
                bool extraLegroom);
    ~PremiumSeat() override;

    bool hasExtraLegroom() const { return extraLegroom; }
    int getPrice() const override { return 8000; }
    void show() const override;
};

}

#endif
