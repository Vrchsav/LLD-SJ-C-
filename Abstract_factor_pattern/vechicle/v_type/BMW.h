#pragma once

#include <iostream>
#include "../vechicle.h"

class BMW : public vechicle {
    public:
        void avg() override {
            std::cout << "33" << std::endl;
        }
};