#pragma once
#include "../pizza.h"



class Margherita : public Pizza {
public:
    int cost() const override {
        return 200;
    }
};