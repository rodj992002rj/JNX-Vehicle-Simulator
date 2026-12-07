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

public:
    // Constructor
    Vehicle(std::string make, std::string model,
        int year, double maxSpeed,
        double accelerationRate = 10.0,
        double brakingRate = 15.0);

    // Vehicle actions
    void Accelerate(double amount);
    void Brake(double amount);
    void DisplayInfo() const;

    // Getters
    double GetCurrentSpeed() const;
    double GetAccelerationRate() const;
    double GetBrakingRate() const;
    std::string GetName() const;
};