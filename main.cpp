#include <iostream>
#include "CinemaDesk.h"
#include "PremiumSeat.h"
#include "StandardSeat.h"

using namespace std;
using namespace cinema;

void report(const CinemaSeat& seat) {
    seat.show();
}

int main() {
    cout << "===== Lifetime trace (inner scope) =====\n";
    {
        Customer guest;
        PremiumSeat temp;
        CinemaDesk tempDesk(guest);
        cout << "--- end of inner scope ---\n";
    }

    cout << "\n===== Creating objects =====\n";
    Customer customer(1, "Ali");
    StandardSeat s1(1, "A1", SeatNumber(1));
    StandardSeat s2(2, "A2", SeatNumber(2));
    StandardSeat s3(3, "A3", SeatNumber(3));
    PremiumSeat p4(4, "B1", SeatNumber(4), true);
    PremiumSeat p5(5, "B2", SeatNumber(5), false);
    StandardSeat sameNumber(9, "X1", SeatNumber(4));
    StandardSeat sameId(4, "X2", SeatNumber(5));
    StandardSeat extra(6, "X3", SeatNumber(1));
    CinemaDesk desk(customer);

    desk.addSeat(&s1);
    desk.addSeat(&s2);
    desk.addSeat(&s3);
    desk.addSeat(&p4);

    cout << "\n===== Check 2: same SeatNumber / duplicate ID / full list =====\n";
    desk.addSeat(&sameNumber);
    desk.addSeat(&sameId);
    desk.addSeat(&p5);
    desk.addSeat(&extra);

    cout << "\n===== Runtime report =====\n";
    CinemaSeat* list[2] = { &s1, &p4 };
    for (int i = 0; i < 2; i++)
        list[i]->show();
    report(s1);
    report(p4);

    cout << "\n===== Required example: seat 4 with 10000 =====\n";
    desk.reserve(4, 10000);
    desk.showTotals();
    cout << "Second reservation of seat 4:\n";
    desk.reserve(4, 10000);
    desk.showSeats();
    desk.showTotals();

    cout << "\n===== Check 1: cancel seat 4 =====\n";
    desk.cancel(4);
    cout << "Seat: " << (p4.isReserved() ? "Reserved" : "Free")
         << " | Map: " << (desk.isPositionOccupied(p4.getSeatNumber()) ? "Occupied" : "Free") << "\n";
    desk.reserve(4);
    desk.cancel(4);
    desk.showTotals();

    cout << "\n===== Rejected requests =====\n";
    desk.reserve(1, 3000);
    desk.reserve(99);
    desk.cancel(2);
    desk.showTotals();

    cout << "\n===== Value object copy =====\n";
    SeatNumber copy = p4.getSeatNumber();
    copy.setValue(2);
    cout << "Copy = " << copy << ", original = " << p4.getSeatNumber() << "\n";
    cout << "setValue(9) accepted? " << (copy.setValue(9) ? "Yes" : "No")
         << ", copy is still " << copy << "\n";

    int choice = -1;
    for (; choice != 0;) {
        cout << "\n===== Menu =====\n"
             << "1. Show seats\n2. Reserve (exact price)\n3. Reserve (payment)\n"
             << "4. Cancel\n5. Show totals\n0. Exit\nChoice: ";
        cin >> choice;
        int id = 0, payment = 0;
        if (choice == 1) {
            desk.showSeats();
        } else if (choice == 2) {
            cout << "Seat ID: ";
            cin >> id;
            desk.reserve(id);
        } else if (choice == 3) {
            cout << "Seat ID and payment: ";
            cin >> id >> payment;
            desk.reserve(id, payment);
        } else if (choice == 4) {
            cout << "Seat ID: ";
            cin >> id;
            desk.cancel(id);
        } else if (choice == 5) {
            desk.showTotals();
        }
    }
    cout << "\n===== Program end =====\n";
    return 0;
}
