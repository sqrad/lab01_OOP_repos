// lab1_OOP.cpp 

#include <iostream>
#include "Goods.h"

int main()
{
    Goods a = makeGoods(12.5, 3);
    a.Display();

    Goods b;
    b.Read();
    b.Display();

    return 0;
}

