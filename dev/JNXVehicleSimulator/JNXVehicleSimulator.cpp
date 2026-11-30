#include <iostream>
#include "Headers/VehicleGarage.h"

int main()
{
    std::cout << "================================\n";
    std::cout << "        JNX INTERACTIVE\n";
    std::cout << "     JNX VEHICLE SIMULATOR\n";
    std::cout << "    Experience the Next Level\n";
    std::cout << "================================\n";

    // Create the vehicle garage
    VehicleGarage garage;

    // Display preset vehicles
    garage.DisplayVehicles();

    // Add a custom vehicle
    garage.AddCustomVehicle();

    // Select a vehicle
    Vehicle* selectedVehicle = garage.SelectVehicle();

    // Verify that a vehicle was selected
    if (selectedVehicle != nullptr)
    {
        selectedVehicle->DisplayInfo();

        selectedVehicle->Accelerate(30.0);

        std::cout << "\nCurrent speed: "
            << selectedVehicle->GetCurrentSpeed()
            << " MPH\n";
    }
    else
    {
        std::cout << "\nNo vehicle selected.\n";
    }

    return 0;
}
