#include <bits/stdc++.h>
using namespace std;

class vehicle {
    public:
        virtual  int getnumberofwheels() {
            return 2;
        }
        
        virtual ~vehicle() = default;
};

class hasenginevehicle : public vehicle {
    public:
        virtual bool hasengine() {
            return true;
        }
};

class motorcycle : public hasenginevehicle {
    
};

class Car : public hasenginevehicle {
    public:
        int getnumberofwheels()  override {
            return 4;
        }
};

class bicycle : public vehicle {
    public:
        
       
};

int main() {
    vector<vehicle*> vehicles;
    vehicles.push_back(new motorcycle());
    vehicles.push_back(new Car());
    vehicles.push_back(new bicycle());

    for (auto v : vehicles) {
        cout << "Number of wheels: " << v->getnumberofwheels() << endl;
        hasenginevehicle* hev = dynamic_cast<hasenginevehicle*>(v);
        if (hev) {
            cout << "Has engine: " << (hev->hasengine() ? "Yes" : "No") << endl;
        } else {
            cout << "Has engine: No" << endl;
        }
    }
    cout << "Hello, World!" << endl;
    return 0;
}