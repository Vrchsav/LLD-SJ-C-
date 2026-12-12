#include <bits/stdc++.h>
using namespace std;
#include "pizza/pizzaflavour/Farmhouse.h"
#include "toppings/toppingfla/mushroom.h"
#include "toppings/toppingfla/extracheese.h"


int main() {
    Pizza *pizza = new Farmhouse();
    pizza = new ExtraCheese(new mushroom(pizza));

    cout << "Total cost of pizza is: " << pizza->cost() << endl;

    return 0;
}