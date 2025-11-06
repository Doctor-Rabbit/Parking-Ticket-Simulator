#ifndef PARKEDCAR_H
#define PARKEDCAR_H

#include <string>

class ParkedCar {
public:
    ParkedCar(std::string make, std::string model, std::string color,
        std::string license, int parkedMinutes);

    const std::string& make()    const;
    const std::string& model()   const;
    const std::string& color()   const;
    const std::string& license() const;
    int  parkedMinutes()         const;

private:
    std::string make_, model_, color_, license_;
    int parkedMinutes_;
};

#endif