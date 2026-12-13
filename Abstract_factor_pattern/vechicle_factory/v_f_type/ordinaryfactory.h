#pragma once

#include "../vechicle_factory.h"
 


class ordinaryfactory : public vechicle_factory {
    public:
        vechicle* create_vechicle(std::string type) override {
            if (type == "hundai") {
                return new Hundai();
            }
            else if(type == "Swift"){
                return new Swift();
            }
            else {
                return nullptr;
            }
            
        }
};