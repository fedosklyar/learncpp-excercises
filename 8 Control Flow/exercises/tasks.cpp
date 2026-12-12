#undef NDEBUG // for the prime numbers task

#include "tasks.h"
#include "helpers.h"
#include <iostream>
#include <cassert>
#include "Random.h"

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

    return;
}

void printEvenFromZeroToTwenty()
{
    for(int i = 0; i <= 20; i+=2)
    {
        std::cout << i << " ";
    }
}

int sumTo(int value)
{
    int sum {};

    for(int i = 1; i <= value; i++)
        sum += i;
    
    return sum;
}

void fizzbuzz(int value)
{
    for(int i = 1; i <= value; i++)
    {
        if(i % 5 == 0 && i % 3 == 0)
            std::cout << "fizzbuzz";
        else if(i % 3 == 0)
            std::cout << "fizz";
        else if(i % 5 == 0)
            std::cout << "buzz";       
        else
            std::cout << i;

        std::cout << "\n";
    }

    return;
}

void modifiedFizzBuzz(int value)
{
    for(int i = 1; i <= value; i++)
    {
        if(i % 3 == 0)
          std::cout << "fizz";

        if(i % 5 == 0)
            std::cout << "buzz";
            
        if(i % 7 == 0)
            std::cout << "pop";
        
        //we can also add an additional boolean to track the printing action
        if(i % 3 != 0 && i % 5 != 0 && i % 7 != 0)
            std::cout << i;

        std::cout << "\n";
    }
}


namespace towerFall
{

    double calculateBallHeight(double towerHeight, int seconds)
    {
        // Using formula: s = (u * t) + (a * t^2) / 2
	    // here u (initial velocity) = 0, so (u * t) = 0
        const double fallDistance {towerFall::gravity * (seconds * seconds) / 2.0 };
        const double ballHeight { towerHeight - fallDistance };

        // If the ball would be under the ground, place it on the ground
        if (ballHeight < 0.0)
            return 0.0;

        return ballHeight;
    }

    void printBallHeight(double ballHeight, int seconds)
    {
        if (ballHeight > 0.0)
            std::cout << "At " << seconds << " seconds, the ball is at height: " << ballHeight << " meters\n";
        else
            std::cout << "At " << seconds << " seconds, the ball is on the ground.\n";
    }

    double calculateAndPrintBallHeight(double towerHeight, int seconds)
    {
        const double ballHeight{ calculateBallHeight(towerHeight, seconds) };
        printBallHeight(ballHeight, seconds);

        return ballHeight;
    }

    void ballFallSimulation()
    {
        double towerHeight {getDoubleFromConsole("Enter the height of the tower in meters: ")};
        
        int seconds {0};
        
        while(calculateAndPrintBallHeight(towerHeight, seconds) > 0.0)
        {
            ++seconds;
        }

    }

}

bool isPrime(int x)
{
    if(x < 2)
        return false;

    // for(int i = 2; i <= x / 2; i++) //Only have of the values which are smaller is enough. 
    // {                               //If the value cannot be devided by a value, which is 
    //     if(x % i == 0)              //ca. twice smaller, than neither of subsequent will produce
    //         return false;           //the division without a remainder
    // }


    //Apparently, you can optimize it even further, by checking values up to sqrt(x)
    //It can be calculated by squaring the both parts of the equation for finding the sqrt(x)
    //There is the optimized version of it
    for(int i = 2; i * i <= x; i++)
    {
        if(x % i == 0)
            return false;
    }

    //It can go even further by checking only each second number (only odd numbers)
    //But then it is better to do the additional on evennes before loop
    
    return true;
}

void primeTask()
{
    assert(!isPrime(0)); // terminate program if isPrime(0) is true
    assert(!isPrime(1));
    assert(isPrime(2));  // terminate program if isPrime(2) is false
    assert(isPrime(3));
    assert(!isPrime(4));
    assert(isPrime(5));
    assert(isPrime(7));
    assert(!isPrime(9));
    assert(isPrime(11));
    assert(isPrime(13));
    assert(!isPrime(15));
    assert(!isPrime(16));
    assert(isPrime(17));
    assert(isPrime(19));
    assert(isPrime(97));
    assert(!isPrime(99));
    assert(isPrime(13417));
    
    std::cout << "Success!\n";
}

bool doGuess(int valueToGuess, int attempt)
{
    int guess {getIntFromConsole("Guess #" + std::to_string(attempt + 1) + ": ")};

    if(guess == valueToGuess)
    {
        std::cout << "Correct! You win!\n";
        return true;
    }
    
    //We anyway guessed incorrectly. Inform user and anyway return false
    else if(guess > valueToGuess)
        std::cout << "Your guess is too high\n";
    else 
        std::cout << "Your guess is too low\n";

    return false;
}

void playHiLo(int min, int max, int tries)
{
    int valueToGuess {Random::get(min, max)};

    for(int i = 0; i < tries; i++)
    {
        if(doGuess(valueToGuess, i))
            return;
    }

    std::cout << "Sorry, you lose. The correct number was " << valueToGuess << ".\n";
}


void hiLoTask()
{
    char again{};

    do
    {
        std::cout << "================That is the Hi-Lo game, where you need to guess the number generated================" << "\n";
        
        int min {getIntFromConsole("Enter the min value of the range: ")};
        int max {getIntFromConsole("Enter the max value of the range: ")};
        int tries {getIntFromConsole("Enter the amount of tries: ")};

        playHiLo(min, max, tries);

        do
        {
            again = getCharFromConsole("Would you like to play again (y/n)? ");
        } while(again != 'n' && again != 'y');

    } while (again == 'y');
}
