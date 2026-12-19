#include "CinemaSeat.h"
#include <iostream>

namespace cinema {

CinemaSeat::CinemaSeat() : id(0), label("Unknown"), number(), reserved(false) {
    std::cout << "[+] CinemaSeat created (ID 0)\n";
}

CinemaSeat::CinemaSeat(int id, const std::string& label, const SeatNumber& number)
    : id(id > 0 ? id : 0), label(label.empty() ? "Unknown" : label),
      number(number), reserved(false) {
    std::cout << "[+] CinemaSeat created (ID " << this->id << ")\n";
}

CinemaSeat::~CinemaSeat() {
    std::cout << "[-] CinemaSeat destroyed (ID " << id << ")\n";
}

bool CinemaSeat::markReserved() {
    if (reserved)
        return false;
    reserved = true;
    return true;
}

bool CinemaSeat::markFree() {
    if (!reserved)
        return false;
    reserved = false;
    return true;
}

void CinemaSeat::printCommon() const {
    std::cout << "ID " << id << " | " << label << " | Seat No. " << number
              << " | " << (reserved ? "Reserved" : "Free");
}

void CinemaSeat::show() const {
    printCommon();
    std::cout << "\n";
}

}
