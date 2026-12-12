#include <bits/stdc++.h>
#include "SportVehicle.h"
#include "PassengerVehicle.h"
#include "OffroadVehicle.h"
#include "GoodsVehicle.h"
using namespace std;


int main() {
   

    SportVehicle sportVehicle;
    sportVehicle.drive(); // Output: Driving the sport vehicle.
    PassengerVehicle passengerVehicle;
    passengerVehicle.drive(); // Output: Driving the passenger vehicle.
    OffroadVehicle offroadVehicle;
    offroadVehicle.drive(); // Output: Driving the offroad vehicle.
    GoodsVehicle goodsVehicle;
    goodsVehicle.drive(); // Output: Driving the goods vehicle.

    return 0;
}

