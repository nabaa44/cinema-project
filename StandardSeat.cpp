#include "StandardSeat.h"
#include <iostream>

namespace cinema {

StandardSeat::StandardSeat() : CinemaSeat() {
    std::cout << "[+] StandardSeat created\n";
}

StandardSeat::StandardSeat(int id, const std::string& label, const SeatNumber& number)
    : CinemaSeat(id, label, number) {
    std::cout << "[+] StandardSeat created\n";
}

StandardSeat::~StandardSeat() {
    std::cout << "[-] StandardSeat destroyed\n";
}

void StandardSeat::show() const {
    printCommon();
    std::cout << " | Standard | " << getPrice() << " IQD\n";
}

}
