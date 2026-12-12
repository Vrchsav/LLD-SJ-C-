#include  "../draw.h"
#include <iostream>


class rectangle :public draw {
    public:
        void draww() override{
           std::cout <<"Drawing a rectangle" << std::endl;
        } ;
};