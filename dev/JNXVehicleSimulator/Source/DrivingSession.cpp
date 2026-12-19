#include "../Headers/DrivingSession.h"
#include "../Headers/InputValidator.h"
#include <iostream>
#include <iomanip>

namespace
{
    constexpr double ACTION_DURATION = 5.0;
    constexpr double COAST_DECELERATION = 2.0;
}

// Constructor
DrivingSession::DrivingSession(Vehicle& selectedVehicle)
	: vehicle(selectedVehicle),
	elapsedTime(0.0),
	distanceTraveled(0.0)
{
}

// Calculate distance traveled
void DrivingSession::UpdateDistance(double previousSpeed,
    double seconds)
{
    double averageSpeed =
        (previousSpeed + vehicle.GetCurrentSpeed()) / 2.0;

    double milesTraveled = averageSpeed * (seconds / 3600.0);

    distanceTraveled += milesTraveled;

    vehicle.ConsumeFuel(milesTraveled);

    elapsedTime += seconds;
}

// Accelerate the vehicle
void DrivingSession::Accelerate()
{
    if (!vehicle.HasFuel())
    {
        std::cout << "\nOut of fuel! Vehicle is coasting.\n";
        Coast();
        return;
    }

    double previousSpeed = vehicle.GetCurrentSpeed();

    vehicle.Accelerate(vehicle.GetAccelerationRate());

    UpdateDistance(previousSpeed, ACTION_DURATION);
}

// Apply the brakes
void DrivingSession::Brake()
{
    double previousSpeed = vehicle.GetCurrentSpeed();

    vehicle.Brake(vehicle.GetBrakingRate());

    UpdateDistance(previousSpeed, ACTION_DURATION);
}

// Allow the vehicle to coast
void DrivingSession::Coast()
{
    double previousSpeed = vehicle.GetCurrentSpeed();

    vehicle.Brake(COAST_DECELERATION);

    UpdateDistance(previousSpeed, ACTION_DURATION);
}

// Display the driving dashboard
void DrivingSession::DisplayDashboard() const
{
	std::cout << "\n================================\n";
	std::cout << "       DRIVING DASHBOARD\n";
	std::cout << "================================\n";

	std::cout << "Vehicle: " << vehicle.GetName() << "\n";
    std::cout << "Acceleration: "
        << vehicle.GetAccelerationRate()
        << " MPH per action\n";

    std::cout << "Braking: "
        << vehicle.GetBrakingRate()
        << " MPH per action\n";

	std::cout << std::fixed << std::setprecision(1);
	std::cout << "Speed: "
		<< vehicle.GetCurrentSpeed() << " MPH\n";

	std::cout << "Elapsed time: "
		<< elapsedTime << " seconds\n";

	std::cout << std::setprecision(4);
	std::cout << "Distance: "
		<< distanceTraveled << " miles\n";

    // Display fuel information
    std::cout << "Fuel: "
        << vehicle.GetCurrentFuel() << " / "
        << vehicle.GetFuelCapacity() << " gallons\n";

    std::cout << std::setprecision(1);
    std::cout << "Fuel Economy: "
        << vehicle.GetFuelEconomy() << " MPG\n";

	std::cout << "================================\n";
	std::cout << std::defaultfloat << std::setprecision(6);
}

// Start the interactive driving session
void DrivingSession::Start()
{
    int choice;

    while (true)
    {
        DisplayDashboard();

        std::cout << "\n1. Accelerate (+Speed)\n";
        std::cout << "2. Brake (-Speed)\n";
        std::cout << "3. Coast (slow down)\n";
        std::cout << "4. View Vehicle Information\n";
        std::cout << "0. End Driving Session -Return to Main Menu\n";

        if (!InputValidator::GetInteger(
            "\nEnter your driving choice (0-4): ",
            0, 4, choice))
        {
            break;
        }

        if (choice == 0)
        {
            break;
        }

        switch (choice)
        {
        case 1:
            Accelerate();
            break;

        case 2:
            Brake();
            break;

        case 3:
            Coast();
            break;

        case 4:
            vehicle.DisplayInfo();
            break;
        }
    }

    std::cout << "\n--- SESSION SUMMARY ---\n";
    DisplayDashboard();

    std::cout << "\nDriving session ended.\n";
}
