#include "../Headers/Vehicle.h"
#include <iostream>

// Constructor
Vehicle::Vehicle(std::string make, std::string model,
    int year, double maxSpeed,
    double accelerationRate, double brakingRate)
{
    this->make = make;
    this->model = model;
    this->year = year;
    this->maxSpeed = maxSpeed;
    this->accelerationRate = accelerationRate;
    this->brakingRate = brakingRate;

    currentSpeed = 0.0;
}

// Increase vehicle speed
void Vehicle::Accelerate(double amount)
{
    if (amount > 0)
    {
        currentSpeed += amount;

        if (currentSpeed > maxSpeed)
        {
            currentSpeed = maxSpeed;
        }
    }
}

// Decrease vehicle speed
void Vehicle::Brake(double amount)
{
    if (amount > 0)
    {
        currentSpeed -= amount;

        if (currentSpeed < 0)
        {
            currentSpeed = 0;
        }
    }
}

// Display vehicle information
void Vehicle::DisplayInfo() const
{
    std::cout << "\n--- Vehicle Information ---\n";
    std::cout << "Make: " << make << "\n";
    std::cout << "Model: " << model << "\n";
    std::cout << "Year: " << year << "\n";
    std::cout << "Current Speed: " << currentSpeed << " MPH\n";
    std::cout << "Maximum Speed: " << maxSpeed << " MPH\n";
    std::cout << "Acceleration: " << accelerationRate
        << " MPH per action\n";
    std::cout << "Braking: " << brakingRate
        << " MPH per action\n";
}

// Return current speed
double Vehicle::GetCurrentSpeed() const
{
    return currentSpeed;
}

// Return acceleration rate
double Vehicle::GetAccelerationRate() const
{
    return accelerationRate;
}

// Return braking rate
double Vehicle::GetBrakingRate() const
{
    return brakingRate;
}

// Return full vehicle name
std::string Vehicle::GetName() const
{
    return std::to_string(year) + " " + make + " " + model;
}