#include "../Headers/VehicleGarage.h"
#include "../Headers/InputValidator.h"
#include <iostream>

// Constructor - Add preset vehicles
VehicleGarage::VehicleGarage()
{
	vehicles.emplace_back(
		"Chevrolet", "Silverado", 2021, 120.0, 12.0, 15.0);

	vehicles.emplace_back(
		"Infiniti", "QX70 AWD", 2015, 140.0, 16.0, 18.0);

	vehicles.emplace_back(
		"Hummer", "H3", 2007, 100.0, 8.0, 12.0);
}

// Display all available vehicles
void VehicleGarage::DisplayVehicles() const
{
	std::cout << "\n--- VEHICLE GARAGE ---\n";

	for (size_t i = 0; i < vehicles.size(); i++)
	{
		std::cout << i + 1 << ". "
			<< vehicles[i].GetName() << "\n";
	}
}

// Allow the user to create a custom vehicle
void VehicleGarage::AddCustomVehicle()
{
	std::string make;
	std::string model;
	int year;
	double maxSpeed;

	std::cout << "\n--- ADD CUSTOM VEHICLE ---\n";

	while (true)
	{
		std::cout << "Enter vehicle make: ";

		if (!std::getline(std::cin, make))
		{
			return;
		}

		if (make.find_first_not_of(" \t") != std::string::npos)
		{
			break;
		}

		std::cout << "Vehicle make cannot be empty.\n";
	}

	while (true)
	{
		std::cout << "Enter vehicle model: ";

		if (!std::getline(std::cin, model))
		{
			return;
		}

		if (model.find_first_not_of(" \t") != std::string::npos)
		{
			break;
		}

		std::cout << "Vehicle model cannot be empty.\n";
	}

	if (!InputValidator::GetInteger(
		"Enter vehicle year (1886-2100): ",
		1886, 2100, year))
	{
		return;
	}

	if (!InputValidator::GetDouble(
		"Enter maximum speed (1-500 MPH): ",
		1.0, 500.0, maxSpeed))
	{
		return;
	}

	vehicles.emplace_back(make, model, year, maxSpeed);

	std::cout << "\nVehicle added successfully!\n";
	std::cout << vehicles.back().GetName() << "\n";
}

// Select a vehicle from the garage
int VehicleGarage::SelectVehicle()
{
	DisplayVehicles();

	std::cout << "0. Cancel selection\n";

	int choice;

	if (!InputValidator::GetInteger(
		"\nSelect a vehicle (0-" +
		std::to_string(vehicles.size()) + "): ",
		0,
		static_cast<int>(vehicles.size()),
		choice))
	{
		return -1;
	}

	if (choice == 0)
	{
		std::cout << "\nVehicle selection canceled.\n";
		return -1;
	}

	std::cout << "\nVehicle selected: "
		<< vehicles[choice - 1].GetName() << "\n";

	return choice - 1;
}

// Safely access a vehicle by index
Vehicle* VehicleGarage::GetVehicle(int index)
{
	if (index < 0 ||
		static_cast<std::size_t>(index) >= vehicles.size())
	{
		return nullptr;
	}

	return &vehicles[index];
}

// Read-only vehicle access
const Vehicle* VehicleGarage::GetVehicle(int index) const
{
	if (index < 0 ||
		static_cast<std::size_t>(index) >= vehicles.size())
	{
		return nullptr;
	}

	return &vehicles[index];
}