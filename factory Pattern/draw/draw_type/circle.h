#include  "../draw.h"
#include <iostream>


class circle :public draw {
    public:
        void draww() override{
           std::cout <<"Drawing a circle" << std::endl;
        } ;
};