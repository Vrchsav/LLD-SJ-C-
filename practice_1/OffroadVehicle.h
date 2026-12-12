#pragma once
#include "Vehicle.h"
#include "Strategy/SportsDriveStrategy.h"

class OffroadVehicle : public Vehicle {
public:
    OffroadVehicle() : Vehicle(new SportsDriveStrategy()) {}
};
    
