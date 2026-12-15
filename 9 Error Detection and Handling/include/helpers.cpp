#include <iostream>
#include <limits>
#include "helpers.h"

int getIntFromConsole(std::string_view message)
{
    int num;
    std::cout << message;
    std::cin >> num;
    return num; 
}

double getDoubleFromConsole(std::string_view message)
{
    double num;
    std::cout << message;
    std::cin >> num;
    return num;
}

char getCharFromConsole(std::string_view message)
{
    char symbol;
    std::cout << message;
    std::cin >> symbol;
    return symbol; 
}

std::string getStringFromConsole(std::string_view message)
{
    std::string input;
    std::cout << message;
    std::getline (std::cin >> std::ws, input);
    return input; 
}


void clearInputBuffer()
{
    std::cin.clear(); //resets the state
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); //cleans the buffer
}

void ignoreLine()
{
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

// returns true if extraction failed, false otherwise
bool clearFailedExtraction()
{
    // Check for failed extraction
    if (!std::cin) // If the previous extraction failed
    {
        if (std::cin.eof()) // If the stream was closed
        {
            std::exit(0); // Shut down the program now
        }

        // Let's handle the failure
        std::cin.clear(); // Put us back in 'normal' operation mode
        ignoreLine();     // And remove the bad input

        return true;
    }

    return false;
}

bool hasUnextractedInput()
{
    return !std::cin.eof() && std::cin.peek() != '\n';
}
