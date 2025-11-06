#include "ParkingMeter.h"

ParkingMeter::ParkingMeter(int purchasedMinutes)
    : purchasedMinutes_(purchasedMinutes) {
}

int ParkingMeter::purchasedMinutes() const { return purchasedMinutes_; }