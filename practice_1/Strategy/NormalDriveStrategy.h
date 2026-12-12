#pragma once
#include "DriveStrategy.h"
#include <iostream>


class NormalDriveStrategy : public DriveStrategy {
public:
    void drive() {
        std::cout << "Driving the vehicle in normal mode.\n";
    }
};
