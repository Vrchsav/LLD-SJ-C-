#pragma once
#include "Strategy/DriveStrategy.h"

class Vehicle {
private:
    DriveStrategy* driveStrategy;

public:
    // Constructor injection
    Vehicle(DriveStrategy* driveStrategy) {
        this->driveStrategy = driveStrategy;
    }

    virtual void drive() {
        driveStrategy->drive();
    }

    virtual ~Vehicle() {
        delete driveStrategy;
    }
};
