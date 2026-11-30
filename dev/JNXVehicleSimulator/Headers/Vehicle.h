#pragma once
#include <string>

class Vehicle
{
private:
	std::string make;
	std::string model;
	int year;
	double currentSpeed;
	double maxSpeed;

public:
	//Constructor
	Vehicle(std::string make, std::string model,
		int year, double maxSpeed);

	// Vehicle actions
	void Accelerate(double amount);
	void Brake(double amount);
	void DisplayInfo() const;

	// Getters
	double GetCurrentSpeed() const;
	std::string GetName() const;
};