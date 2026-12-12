#pragma once
#include "Vehicle.h"
#include "Strategy/NormalDriveStrategy.h"

class GoodsVehicle : public Vehicle {
public:
    GoodsVehicle() : Vehicle(new NormalDriveStrategy()) {}
};