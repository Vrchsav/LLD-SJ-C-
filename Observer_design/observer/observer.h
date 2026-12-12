#pragma once

#include <vector>
#include <iostream>

class Observable;

class Observer {
public:
    std::vector<Observable*> observables;
    void update(Observable* observable) ;
    


};