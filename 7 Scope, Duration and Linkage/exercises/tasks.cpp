#include "tasks.h"
#include "helpers.h"
#include <iostream>

void smallerAndLargerIntegersWithSwap()
{
    int smaller {getIntFromConsole("Enter an integer: ")};
    int larger {getIntFromConsole("Enter a larger integer: ")};

    if(smaller > larger)
    {
        std::cout << "Swapping the value\n";
        int temp {smaller};
        smaller = larger;
        larger = temp;
    }

    std::cout   << "The smaller value is: " << smaller << "\n"
                << "The larger value is: " << larger << "\n";
}
