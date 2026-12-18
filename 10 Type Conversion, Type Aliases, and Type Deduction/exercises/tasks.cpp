#include "tasks.h"
#include <iostream>

PrintError printData()
{
    std::cout << "The error is ...\n";
    
    return 0;  
}

Radians convertToRadians(Degrees degrees)
{
    return degrees * constants::pi / 180;
}

void aliasesTask()
{
    std::cout << "Enter a number of degrees: ";
    Degrees degrees{};
    std::cin >> degrees;

    Radians radians { convertToRadians(degrees) };
    std::cout << degrees << " degrees is " << radians << " radians.\n";
}
