#include "draw/draw.h"
#include <iostream>
#include "draw/draw_type/circle.h"
#include "draw/draw_type/square.h"
#include "draw/draw_type/rectangle.h"


class getshape{
    public:
        draw* getshapee(std::string shape){
            if(shape=="circle"){
                return new circle();
            }
            else if(shape=="square"){
                return new square();
            }
            else if(shape=="rectangle"){
                return new rectangle();
            }
            else{
                return nullptr;
            }
        }
};