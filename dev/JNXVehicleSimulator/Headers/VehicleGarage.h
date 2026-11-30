#pragma once
#include "Vehicle.h"
#include <vector>

class VehicleGarage
{
private:
	std::vector<Vehicle> vehicles;

public:
	// Constructor
	VehicleGarage();

	// Garage functions
	void DisplayVehicles() const;
	void AddCustomVehicle();
	Vehicle* SelectVehicle();

};
