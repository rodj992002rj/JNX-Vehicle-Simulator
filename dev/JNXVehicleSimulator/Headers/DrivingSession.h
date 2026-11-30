#pragma once
#include "Vehicle.h"

class DrivingSession
{
private:
    Vehicle& vehicle;
    double elapsedTime;
    double distanceTraveled;

    void UpdateDistance(double previousSpeed,
        double seconds);

public:
    // Constructor
    DrivingSession(Vehicle& selectedVehicle);

    // Driving controls
    void Accelerate();
    void Brake();
    void Coast();

    // Session functions
    void DisplayDashboard() const;
    void Start();
};
