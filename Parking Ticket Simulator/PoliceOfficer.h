#ifndef POLICEOFFICER_H
#define POLICEOFFICER_H

#include <string>
#include "ParkedCar.h"
#include "ParkingMeter.h"

class PoliceOfficer {
public:
    // Composition: officer owns car_ and meter_
    PoliceOfficer(std::string name, std::string badgeNumber,
        std::string carMake, std::string carModel, std::string carColor,
        std::string carLicense, int carParkedMinutes,
        int purchasedMinutes);

    const std::string& name()        const;
    const std::string& badgeNumber() const;

    // Inspects owned car_ vs meter_. If overtime, creates ticket with new,
    // prints it, then deletes it immediately. Returns true if a ticket was issued.
    bool enforce() const;

    // (Optional) expose read-only refs if needed elsewhere
    const ParkedCar& car()   const { return car_; }
    const ParkingMeter& meter() const { return meter_; }

private:
    std::string name_, badgeNumber_;
    ParkedCar   car_;
    ParkingMeter meter_;
};

#endif