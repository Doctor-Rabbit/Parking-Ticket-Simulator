#include <iostream>
#include <vector>
#include "PoliceOfficer.h"

static void divider() {
    std::cout << "----------------------------------------\n";
}

int main() {
    // Scenario 1: Legal
    divider();
    std::cout << "Scenario 1: A Car Is Parked Legally\n";
    {
        PoliceOfficer officer{
            "John Doe", "5678",
            "Toyota", "Camry", "Red", "XYZ123", 30, // car
            40                                       // meter
        };
        officer.enforce(); // prints "No ticket issued..."
    }

    // Scenario 2: Illegally parked (< 1 hour over)
    divider();
    std::cout << "Scenario 2: Illegally Parked (< 1 hour over)\n";
    {
        PoliceOfficer officer{
            "Jane Smith", "1234",
            "Honda", "Accord", "Blue", "ABC987", 70, // 70 vs 60 -> 10 over => $25
            60
        };
        officer.enforce();
    }

    // Scenario 3: Illegally parked (multiple hours over)
    divider();
    std::cout << "Scenario 3: Illegally Parked (Multiple hours over)\n";
    {
        PoliceOfficer officer{
            "James Brown", "4321",
            "Ford", "Mustang", "Black", "LMN456", 190, // 190 vs 60 -> 130 over -> ceil=3 -> $45
            60
        };
        officer.enforce();
    }

    // Scenario 4: Multiple cars (create a composed officer per car)
    divider();
    std::cout << "Scenario 4: Multiple Cars in a Parking Lot\n";
    {
        struct Case {
            std::string make, model, color, plate;
            int parked, purchased;
            std::string officer, badge;
        };

        std::vector<Case> cases = {
            {"Subaru","Outback","Green","AAA111", 15, 30,  "Alex Garcia","7777"},
            {"Tesla","Model 3","White","EV3333", 125, 60,  "Alex Garcia","7777"},
            {"Chevrolet","Impala","Black","CHEV55", 59, 45,"Alex Garcia","7777"},
            {"Nissan","Altima","Silver","NIS444", 181,120, "Alex Garcia","7777"}
        };

        for (size_t i = 0; i < cases.size(); ++i) {
            std::cout << "\nCar #" << (i + 1) << ": "
                << cases[i].make << ' ' << cases[i].model
                << " (" << cases[i].plate << ")\n";

            PoliceOfficer officer{
                cases[i].officer, cases[i].badge,
                cases[i].make, cases[i].model, cases[i].color, cases[i].plate,
                cases[i].parked, cases[i].purchased
            };
            officer.enforce();
        }
    }

    divider();
    return 0;
}
