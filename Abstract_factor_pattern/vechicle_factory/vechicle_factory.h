#pragma once

#include "../vechicle/v_type/BMW.h"
#include "../vechicle/v_type/hundai.h"
#include "../vechicle/v_type/merc.h"
#include "../vechicle/v_type/swift.h"
#include <iostream>


class vechicle_factory {
    public:
        virtual vechicle* create_vechicle(std::string) = 0;
};