#ifndef PARKINGTICKET_H
#define PARKINGTICKET_H

#include <string>
#include <ostream>

class ParkedCar;

class ParkingTicket {
public:
    // minutesOver informs fine calculation
    ParkingTicket(const ParkedCar& car, const std::string& officerName,
        const std::string& badgeNumber, int minutesOver);

    void print(std::ostream& os) const;

private:
    static int computeFine(int minutesOver);

    std::string carMake_, carModel_, carColor_, carLicense_;
    std::string officerName_, badgeNumber_;
    int minutesOver_;
    int fineDollars_;
};

#endif 