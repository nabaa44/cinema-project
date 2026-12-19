#include "PremiumSeat.h"
#include <iostream>

namespace cinema {

PremiumSeat::PremiumSeat() : CinemaSeat(), extraLegroom(false) {
    std::cout << "[+] PremiumSeat created\n";
}

PremiumSeat::PremiumSeat(int id, const std::string& label, const SeatNumber& number,
                         bool extraLegroom)
    : CinemaSeat(id, label, number), extraLegroom(extraLegroom) {
    std::cout << "[+] PremiumSeat created\n";
}

PremiumSeat::~PremiumSeat() {
    std::cout << "[-] PremiumSeat destroyed\n";
}

void PremiumSeat::show() const {
    printCommon();
    std::cout << " | Premium | " << getPrice() << " IQD | Extra legroom: "
              << (extraLegroom ? "Yes" : "No") << "\n";
}

}
