#pragma once
#include "VehicleGarage.h"
#include "DrivingSession.h"

class Simulator
{
private:
    VehicleGarage garage;
    Vehicle* selectedVehicle = nullptr;

    void DisplayMainMenu() const;
    void SelectVehicle();
    void AddCustomVehicle();
    void ViewVehicleInfo() const;
    void StartDriving();

public:
    void Run();
};
