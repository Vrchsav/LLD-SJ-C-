#pragma once

#include <iostream>
#include "../vechicle.h"

class Hundai : public vechicle {
    public:
        void avg() override {
            std::cout << "44" << std::endl;
        }
};