#pragma once
#include "Vehicle.h"
#include "Strategy/NormalDriveStrategy.h"


class PassengerVehicle : public Vehicle {
public:
    PassengerVehicle() : Vehicle(new NormalDriveStrategy()) {}
};