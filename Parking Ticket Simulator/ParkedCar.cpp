#include "ParkedCar.h"

ParkedCar::ParkedCar(std::string make, std::string model, std::string color,
    std::string license, int parkedMinutes)
    : make_(std::move(make)), model_(std::move(model)), color_(std::move(color)),
    license_(std::move(license)), parkedMinutes_(parkedMinutes) {
}

const std::string& ParkedCar::make()    const { return make_; }
const std::string& ParkedCar::model()   const { return model_; }
const std::string& ParkedCar::color()   const { return color_; }
const std::string& ParkedCar::license() const { return license_; }
int  ParkedCar::parkedMinutes()         const { return parkedMinutes_; }