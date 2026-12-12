#include  "../draw.h"
#include <iostream>


class square :public draw {
    public:
        void draww() override{
           std::cout <<"Drawing a square" << std::endl;
        } ;
};