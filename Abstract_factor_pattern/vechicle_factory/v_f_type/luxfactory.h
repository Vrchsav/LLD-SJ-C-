#pragma once

#include "../vechicle_factory.h"
 


class luxfactory : public vechicle_factory {
    public:
        vechicle* create_vechicle(std::string type) override {
            if (type == "BMW") {
                return new BMW();
            }
            else if(type == "Merc"){
                return new Merc();
            }
            else {
                return nullptr;
            }
            
        }
};