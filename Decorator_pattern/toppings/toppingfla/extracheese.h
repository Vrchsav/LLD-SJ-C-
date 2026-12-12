#pragma once
#include "../toppings.h"


class ExtraCheese : public Toppings {
public:
    Pizza* pizza;
    explicit ExtraCheese(Pizza* pizza) : pizza(pizza) {}

    int cost() const override {
        return pizza->cost() + 50;
    }


};