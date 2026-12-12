#pragma once
#include <algorithm>
#include "../observer/observer.h"
#include <vector>
#include <string>


class Observable {
    

public:
    std::vector<Observer*> observers;
     std::string name;
    
    Observable(std::string name) {
        this->name = name;
    }


    void add(Observer* observer) {
        observers.push_back(observer);
        observer->observables.push_back(this);
    }

    void remove(Observer* observer) {
        observers.erase(std::remove(observers.begin(), observers.end(), observer), observers.end());
        observer->observables.erase(std::remove(observer->observables.begin(), observer->observables.end(), this), observer->observables.end());
    }

    void notify() {
        for (auto observer : observers) {
            observer->update(this);
        }
    }
         
};