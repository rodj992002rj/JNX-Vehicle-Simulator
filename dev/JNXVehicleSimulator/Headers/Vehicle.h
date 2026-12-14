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

    // Vehicle performance attributes
    double accelerationRate;
    double brakingRate;

    // Fuel attributes
    double fuelCapacity;
    double currentFuel;
    double fuelEconomy; 

public:
    // Constructor
    Vehicle(std::string make, std::string model,
        int year, double maxSpeed,
        double accelerationRate = 10.0,
        double brakingRate = 15.0,
        double fuelCapacity = 20.0,
        double fuelEconomy = 20.0);

    // Vehicle actions
    void Accelerate(double amount);
    void Brake(double amount);
	void ConsumeFuel(double miles);
    bool HasFuel() const;
    void DisplayInfo() const;

    // Getters
    double GetCurrentSpeed() const;
    double GetAccelerationRate() const;
    double GetBrakingRate() const;
    double GetFuelCapacity() const;
    double GetCurrentFuel() const;  
	double GetFuelEconomy() const;
    std::string GetName() const;
};