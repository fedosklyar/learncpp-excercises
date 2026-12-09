#include "tasks.h"
#include "helpers.h"
#include "constants.h"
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

void taskToFix()
{
    std::cout << "Enter a positive number: ";
	int num{};
	std::cin >> num;


	if (num < 0)
    {   // we need a block here
		std::cout << "Negative number entered.  Making positive.\n";
		num = -num;
    }

	std::cout << "You entered: " << num;
}

void classTaskWithConstant()
{
    std::cout << "How many students are in your class? ";
	int students{};
	std::cin >> students;


	if (students > Constants::maxClassSize)
		std::cout << "There are too many students in this class";
	else
		std::cout << "This class isn't too large";
}

int accumulate(int x)
{
    static int value {0};

    return value += x;
}

void accumulateTask()
{
    std::cout << accumulate(4) << '\n'; // prints 4
    std::cout << accumulate(3) << '\n'; // prints 7
    std::cout << accumulate(2) << '\n'; // prints 9
    std::cout << accumulate(1) << '\n'; // prints 10
}

