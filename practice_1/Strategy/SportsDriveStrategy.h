#pragma once
#include "DriveStrategy.h"
#include <iostream>

class SportsDriveStrategy : public DriveStrategy {
public:
    void drive() {
        std::cout << "Driving the vehicle in sports mode.\n";
    }
};
