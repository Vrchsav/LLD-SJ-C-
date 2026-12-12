#pragma once
#include "../pizza.h"



class Farmhouse : public Pizza {
public:
    int cost() const override {
        return 250;
    }
};