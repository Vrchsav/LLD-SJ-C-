#pragma once
#include "Vehicle.h"
#include "Strategy/SportsDriveStrategy.h"

class SportVehicle : public Vehicle {
public:
    SportVehicle() : Vehicle(new SportsDriveStrategy()) {}
};