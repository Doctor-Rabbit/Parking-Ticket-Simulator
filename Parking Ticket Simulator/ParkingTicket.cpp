#include "ParkingTicket.h"
#include "ParkedCar.h"
#include <cmath>
#include <ostream>

ParkingTicket::ParkingTicket(const ParkedCar& car, const std::string& officerName,
    const std::string& badgeNumber, int minutesOver)
    : carMake_(car.make()), carModel_(car.model()), carColor_(car.color()),
    carLicense_(car.license()), officerName_(officerName),
    badgeNumber_(badgeNumber), minutesOver_(minutesOver),
    fineDollars_(computeFine(minutesOver)) {
}

int ParkingTicket::computeFine(int minutesOver) {
    // First hour or part: $25; each additional hour or part: +$10
    int hoursOver = static_cast<int>(std::ceil(minutesOver / 60.0));
    int fine = 25;
    if (hoursOver > 1) fine += 10 * (hoursOver - 1);
    return fine;
}

void ParkingTicket::print(std::ostream& os) const {
    os << "=== PARKING TICKET ===\n"
        << "Car: " << carMake_ << ' ' << carModel_ << ", " << carColor_
        << " (" << carLicense_ << ")\n"
        << "Overtime: " << minutesOver_ << " minutes\n"
        << "Fine: $" << fineDollars_ << '\n'
        << "Issuing Officer: " << officerName_
        << " (Badge " << badgeNumber_ << ")\n";
}