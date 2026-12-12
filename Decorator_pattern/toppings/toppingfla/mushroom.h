#pragma once
#include "../toppings.h"

class mushroom : public Toppings {
public:
    Pizza* pizza;
    explicit mushroom(Pizza* pizza) : pizza(pizza) {
    }
    int cost() const override {
        return pizza->cost() + 30;
    }

};