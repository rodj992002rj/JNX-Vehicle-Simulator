#include <iostream>
#include "Headers/Vehicle.h"

int main()
{
	std::cout << "================================\n";
	std::cout << "        JNX INTERACTIVE\n";
	std::cout << "     JNX VEHICLE SIMULATOR\n";
	std::cout << "    Experience the Next Level\n";
	std::cout << "================================\n";

	// Create a vehicle object
	Vehicle truck("Chevrolet", "Silverado", 2021, 120.0);

	// Display initial vehicle information
	truck.DisplayInfo();

	// Test acceleration
	truck.Accelerate(30.0);
	std::cout << "\nAfter acceleration: "
		<< truck.GetCurrentSpeed() << " MPH\n";

	// Test braking
	truck.Brake(10.0);
	std::cout << "After braking: "
		<< truck.GetCurrentSpeed() << " MPH\n";

	// Test braking below zero
	truck.Brake(50.0);
	std::cout << "After hard braking: "
		<< truck.GetCurrentSpeed() << " MPH\n";

	// Test maximum speed limit
	truck.Accelerate(200.0);
	std::cout << "Maximum speed test: "
		<< truck.GetCurrentSpeed() << " MPH\n";

	return 0;
}