#include "tasks.h"
#include "helpers.h"
#include "Random.h"
#include <iostream>


int getGuess(int attempt, int min, int max)
{
    while (true)
    {
        int guess {getIntFromConsole("Guess #" + std::to_string(attempt + 1) + ": ")};

        if(guess < min || guess > max)
            std::cout << "Your value is our of range. Try again\n";
        else
            return guess;
    }
}

bool doGuess(int valueToGuess, int attempt, int min, int max)
{   
    int guess {getGuess(attempt, min, max)};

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
        if(doGuess(valueToGuess, i, min, max))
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
