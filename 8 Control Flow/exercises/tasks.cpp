#include "tasks.h"
#include "helpers.h"
#include <iostream>

int calculate(int x, int y, char op)
{
    switch(op)
    {
        case '+':
            return x + y;
        case '-':
            return x - y;
        case '*':
            return x * y;
        case '/':
            return x / y;
        case '%':
            return x % y;
        default:
            std::cout << "The entered operation '" << op << "' is invalid\n";
    }
    
    return 0;
}

void calculateTask()
{
    int x {getIntFromConsole("Enter the 1st integer: ")};
    int y {getIntFromConsole("Enter the 2nd integer: ")};
    char op {getCharFromConsole("Enter the operation ('+', '-', '*', '/', '%'): ")};

    int result {calculate (x, y, op)};
    
    std::cout << "The result is: " << result << "\n";
}


void printAlphabet()
{
    char letter {'a'};

    while (letter <= 'z')
    {
        std::cout << "The letter '" << letter <<"' has the ASCII: " << static_cast<int>(letter) << "\n";
        ++letter;
    }

    return;
}

void invertNestedLoop()
{
    int outer {5};

    while (outer >= 1)
    {

        int inner {outer};
        while (inner >= 1)
        {
            std::cout << inner << " ";
            --inner;
        }

        std::cout << "\n";

        --outer;
    }
}

void cascadeLoop()
{
    int outer {1};

    while(outer <= 5)
    {
        
        int count {5};
        while(count >= 1)
        {
            if(count <= outer)
                std::cout << count << " ";
            else
                std::cout << "  ";

            --count;
        }

        std::cout << "\n";

        ++outer;
    }

    return 0;
}
