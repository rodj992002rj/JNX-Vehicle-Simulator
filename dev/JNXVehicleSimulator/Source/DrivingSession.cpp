#include "../Headers/DrivingSession.h"
#include <iostream>
#include <iomanip>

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

	distanceTraveled += averageSpeed * (seconds / 3600.0);

	elapsedTime += seconds;
}

// Accelerate the vehicle
void DrivingSession::Accelerate()
{
	double previousSpeed = vehicle.GetCurrentSpeed();

	vehicle.Accelerate(10.0);

	UpdateDistance(previousSpeed, 5.0);
}

// Apply the brakes
void DrivingSession::Brake()
{
	double previousSpeed = vehicle.GetCurrentSpeed();

	vehicle.Brake(15.0);

	UpdateDistance(previousSpeed, 5.0);
}

// Allow the vehicle to coast
void DrivingSession::Coast()
{
	double previousSpeed = vehicle.GetCurrentSpeed();

	vehicle.Brake(2.0);

	UpdateDistance(previousSpeed, 5.0);

}

// Display the driving dashboard
void DrivingSession::DisplayDashboard() const
{
	std::cout << "\n================================\n";
	std::cout << "       DRIVING DASHBOARD\n";
	std::cout << "================================\n";

	std::cout << "Vehicle: " << vehicle.GetName() << "\n";

	std::cout << std::fixed << std::setprecision(1);
	std::cout << "Speed: "
		<< vehicle.GetCurrentSpeed() << " MPH\n";

	std::cout << "Elapsed time: "
		<< elapsedTime << " seconds\n";

	std::cout << std::setprecision(4);
	std::cout << "Distance: "
		<< distanceTraveled << " miles\n";

	std::cout << "================================\n";
	std::cout << std::defaultfloat << std::setprecision(6);
}

// Start the interactive driving session
void DrivingSession::Start()
{
	std::string choice;

	while (true)
	{
		DisplayDashboard();

		std::cout << "\n1. Accelerate\n";
		std::cout << "2. Brake\n";
		std::cout << "3. Coast\n";
		std::cout << "4. View Vehicle Information\n";
		std::cout << "0. End Driving Session\n";

		std::cout << "\nEnter your choice: ";

		if (!std::getline(std::cin, choice))
		{
			break;
		}

		if (choice == "1")
		{
			Accelerate();
		}
		else if (choice == "2")
		{
			Brake();
		}
		else if (choice == "3")
		{
			Coast();
		}
		else if (choice == "4")
		{
			vehicle.DisplayInfo();
		}
		else if (choice == "0")
		{
			break;
		}
		else
		{
			std::cout << "\nInvalid selection. Try again.\n";
		}
	}

	std::cout << "\n--- SESSION SUMMARY ---\n";
	DisplayDashboard();

	std::cout << "\nDriving session ended.\n";
}
