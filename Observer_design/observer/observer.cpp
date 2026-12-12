#include "observer.h"
#include "../observable/observable.h"

void Observer::update(Observable* observable) {
    std::cout << observable->name << " is available" << std::endl;
}