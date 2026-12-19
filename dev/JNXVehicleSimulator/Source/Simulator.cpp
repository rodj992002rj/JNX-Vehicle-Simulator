#include "../Headers/Simulator.h"
#include "../Headers/InputValidator.h"
#include <iostream>

// Display the main menu
void Simulator::DisplayMainMenu() const
{
    std::cout << "\n================================\n";
    std::cout << "        JNX INTERACTIVE\n";
    std::cout << "     JNX VEHICLE SIMULATOR\n";
    std::cout << "    Experience the Next Level\n";
    std::cout << "================================\n";

    std::cout << "\nSelected vehicle: ";

    const Vehicle* selectedVehicle =
        garage.GetVehicle(selectedVehicleIndex);

    if (selectedVehicle != nullptr)
    {
        std::cout << selectedVehicle->GetName() << "\n";
    }
    else
    {
        std::cout << "None\n";
    }

    std::cout << "\n--- MAIN MENU ---\n";
    std::cout << "1. View Available Vehicles\n";
    std::cout << "2. Select Vehicle\n";
    std::cout << "3. Add Custom Vehicle\n";
    std::cout << "4. View Selected Vehicle Information\n";
    std::cout << "5. Start Driving Simulation\n";
    std::cout << "0. Exit Program\n";
}

// Select a vehicle
void Simulator::SelectVehicle()
{
    int choice = garage.SelectVehicle();

    if (choice >= 0)
    {
        selectedVehicleIndex = choice;
    }
}

// Add a custom vehicle
void Simulator::AddCustomVehicle()
{
    garage.AddCustomVehicle();
}

// Display selected vehicle information
void Simulator::ViewVehicleInfo() const
{
    const Vehicle* selectedVehicle =
        garage.GetVehicle(selectedVehicleIndex);

    if (selectedVehicle == nullptr)
    {
        std::cout << "\nPlease select a vehicle first.\n";
        return;
    }

    selectedVehicle->DisplayInfo();
}

// Start a driving session
void Simulator::StartDriving()
{
    Vehicle* selectedVehicle =
        garage.GetVehicle(selectedVehicleIndex);

    if (selectedVehicle == nullptr)
    {
        std::cout << "\nPlease select a vehicle first.\n";
        return;
    }

    // Start each new session at zero speed
    selectedVehicle->Brake(selectedVehicle->GetCurrentSpeed());

    DrivingSession session(*selectedVehicle);
    session.Start();
}

// Run the main program loop
void Simulator::Run()
{
    int choice;

    while (true)
    {
        DisplayMainMenu();

        if (!InputValidator::GetInteger(
            "\nEnter your choice (0-5): ", 0, 5, choice))
        {
            break;
        }

        switch (choice)
        {
        case 1:
            garage.DisplayVehicles();
            break;

        case 2:
            SelectVehicle();
            break;

        case 3:
            AddCustomVehicle();
            break;

        case 4:
            ViewVehicleInfo();
            break;

        case 5:
            StartDriving();
            break;

        case 0:
            std::cout << "\nThank you for using JNX Vehicle Simulator!\n";
            std::cout << "Experience the Next Level.\n";
            return;
        }
    }

    std::cout << "\nThank you for using JNX Vehicle Simulator!\n";
    std::cout << "Experience the Next Level.\n";
}