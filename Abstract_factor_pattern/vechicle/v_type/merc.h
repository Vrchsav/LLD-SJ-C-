#pragma once

#include <iostream>
#include "../vechicle.h"

class Merc : public vechicle {
    public:
        void avg() override {
            std::cout << "55" << std::endl;
        }
};