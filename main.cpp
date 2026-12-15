#include <iostream>
#include "./core/headers/Date.h"

int main()
{
    Date d = Date();
    std::cout << d.getDate() << std::endl;
    d += 1;
    Date d2 = d + 7;
    Date d3 = 2 + d;
    std::cout << d.getDate() << std::endl;
    std::cout << d2.getDate() << std::endl;
    std::cout << d3.getDate() << std::endl;
}