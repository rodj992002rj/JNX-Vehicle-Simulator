#include "../Headers/Simulator.h"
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
	std::cout << "\nEnter your choice: ";
}

// Select a vehicle
void Simulator::SelectVehicle()
{
	Vehicle* choice = garage.SelectVehicle();

	if (choice != nullptr)
	{
		selectedVehicle = choice;
	}
}

// Add a custom vehicle
void Simulator::AddCustomVehicle()
{
	// Clear the pointer before modifying the vector
	selectedVehicle = nullptr;

	garage.AddCustomVehicle();

	std::cout << "\nPlease select a vehicle to continue.\n";
}

// Display selected vehicle information
void Simulator::ViewVehicleInfo() const
{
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
	std::string choice;

	while (true)
	{
		DisplayMainMenu();

		if (!std::getline(std::cin, choice))
		{
			break;
		}

		if (choice == "1")
		{
			garage.DisplayVehicles();
		}
		else if (choice == "2")
		{
			SelectVehicle();
		}
		else if (choice == "3")
		{
			AddCustomVehicle();
		}
		else if (choice == "4")
		{
			ViewVehicleInfo();
		}
		else if (choice == "5")
		{
			StartDriving();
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

	std::cout << "\nThank you for using JNX Vehicle Simulator!\n";
	std::cout << "Experience the Next Level.\n";
}
