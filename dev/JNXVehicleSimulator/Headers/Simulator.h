#pragma once
#include "VehicleGarage.h"
#include "DrivingSession.h"

class Simulator
{
private:
    VehicleGarage garage;
    int selectedVehicleIndex = -1;

    void DisplayMainMenu() const;
    void SelectVehicle();
    void AddCustomVehicle();
    void ViewVehicleInfo() const;
    void StartDriving();

public:
    void Run();
};
