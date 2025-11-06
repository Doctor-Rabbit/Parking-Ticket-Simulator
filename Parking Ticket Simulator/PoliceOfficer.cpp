#include "PoliceOfficer.h"
#include "ParkingTicket.h"
#include <iostream>

PoliceOfficer::PoliceOfficer(std::string name, std::string badgeNumber,
    std::string carMake, std::string carModel, std::string carColor,
    std::string carLicense, int carParkedMinutes,
    int purchasedMinutes)
    : name_(std::move(name)),
    badgeNumber_(std::move(badgeNumber)),
    car_(std::move(carMake), std::move(carModel), std::move(carColor),
        std::move(carLicense), carParkedMinutes),
    meter_(purchasedMinutes) {
}

const std::string& PoliceOfficer::name()        const { return name_; }
const std::string& PoliceOfficer::badgeNumber() const { return badgeNumber_; }

bool PoliceOfficer::enforce() const {
    int overtime = car_.parkedMinutes() - meter_.purchasedMinutes();
    if (overtime <= 0) {
        std::cout << "No ticket issued. "
            << "Parked minutes (" << car_.parkedMinutes()
            << ") <= purchased (" << meter_.purchasedMinutes() << ").\n";
        return false;
    }

    // Create, print, delete — per spec’s weak dependency
    ParkingTicket* ticket = new ParkingTicket(car_, name_, badgeNumber_, overtime);
    ticket->print(std::cout);
    delete ticket;
    return true;
}