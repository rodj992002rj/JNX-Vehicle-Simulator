#include <iostream>
#include "Headers/VehicleGarage.h"
#include "Headers/DrivingSession.h"

int main()
{
    std::cout << "================================\n";
    std::cout << "        JNX INTERACTIVE\n";
    std::cout << "     JNX VEHICLE SIMULATOR\n";
    std::cout << "    Experience the Next Level\n";
    std::cout << "================================\n";

    // Create the vehicle garage
    VehicleGarage garage;

    // Select a vehicle
    Vehicle* selectedVehicle = garage.SelectVehicle();

    // Start a driving session
    if (selectedVehicle != nullptr)
    {
        DrivingSession session(*selectedVehicle);

        session.Start();
    }
    else
    {
        std::cout << "\nNo vehicle selected.\n";
    }

    return 0;
}
