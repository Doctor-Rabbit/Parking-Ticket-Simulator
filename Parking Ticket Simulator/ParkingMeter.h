#ifndef PARKINGMETER_H
#define PARKINGMETER_H

class ParkingMeter {
public:
    explicit ParkingMeter(int purchasedMinutes);
    int purchasedMinutes() const;

private:
    int purchasedMinutes_;
};

#endif