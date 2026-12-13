#pragma once

#include <iostream>
#include "../vechicle.h"

class Swift : public vechicle {
    public:
        void avg() override {
            std::cout << "66" << std::endl;
        }
};