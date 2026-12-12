#pragma once
#include "../pizza.h"



class VegDelight : public Pizza {
public:
    int cost() const override {
        return 300;
    }
};