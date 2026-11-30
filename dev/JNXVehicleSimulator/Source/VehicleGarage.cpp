#include "../Headers/VehicleGarage.h"
#include <iostream>
#include <sstream>
#include <cmath>

// Constructor - Add preset vehicles
VehicleGarage::VehicleGarage()
{
	vehicles.emplace_back("Chevrolet", "Silverado", 2021, 120.0);

	vehicles.emplace_back("Infiniti", "QX70 AWD", 2015, 140.0);

	vehicles.emplace_back("Hummer", "H3", 2007, 100.0);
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
	std::string input;
	int year;
	double maxSpeed;

	std::cout << "\n--- ADD CUSTOM VEHICLE ---\n";

	std::cout << "Enter vehicle make: ";
	if (!std::getline(std::cin, make))
		return;

	std::cout << "Enter vehicle model: ";
	if (!std::getline(std::cin, model))
		return;

	if (make.find_first_not_of(" \t") == std::string::npos ||
		model.find_first_not_of(" \t") == std::string::npos)
	{
		std::cout << "Make and model cannot be empty.\n";
		return;
	}

	std::cout << "Enter vehicle year: ";
	if (!std::getline(std::cin, input))
		return;

	std::istringstream yearInput(input);

	if (!(yearInput >> year) ||
		!(yearInput >> std::ws).eof() ||
		year < 1886 || year > 2100)
	{
		std::cout << "Invalid vehicle year.\n";
		return;
	}

	std::cout << "Enter maximum speed (MPH): ";
	if (!std::getline(std::cin, input))
		return;

	std::istringstream speedInput(input);

	if (!(speedInput >> maxSpeed) ||
		!(speedInput >> std::ws).eof() ||
		!std::isfinite(maxSpeed) ||
		maxSpeed <= 0 || maxSpeed > 500)
	{
		std::cout << "Invalid maximum speed.\n";
		return;
	}

	vehicles.emplace_back(make, model, year, maxSpeed);

	std::cout << "\nVehicle added successfully!\n";
	std::cout << vehicles.back().GetName() << "\n";
}

// Select a vehicle from the garage
Vehicle* VehicleGarage::SelectVehicle()
{
	DisplayVehicles();

	std::cout << "0. Cancel selection\n";
	std::cout << "\nSelect a vehicle: ";

	std::string input;
	int choice;

	if (!std::getline(std::cin, input))
		return nullptr;

	std::istringstream choiceInput(input);

	if (!(choiceInput >> choice) ||
		!(choiceInput >> std::ws).eof())
	{
		std::cout << "Invalid input.\n";
		return nullptr;
	}

	if (choice == 0)
	{
		return nullptr;
	}

	if (choice < 1 ||
		static_cast<size_t>(choice) > vehicles.size())
	{
		std::cout << "Invalid vehicle selection.\n";
		return nullptr;
	}

	std::cout << "\nVehicle selected: "
		<< vehicles[choice - 1].GetName() << "\n";

	return &vehicles[choice - 1];

}