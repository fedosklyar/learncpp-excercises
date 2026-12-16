#include <iostream>
#include <limits>
#include "helpers.h"

int getIntFromConsole(std::string_view message)
{
    while(true)
    {
        int num;
        std::cout << message;
        std::cin >> num;
        
        if(clearFailedExtraction())
        {
            std::cout << "You entered non-int value\n";
            continue;
        }

        if(hasUnextractedInput())
        {
            ignoreLine();
            std::cout << "You entered non-int value\n";
            continue;
        }
        
        return num; 
    }
}

double getDoubleFromConsole(std::string_view message)
{
    while(true)
    {
        double num;
        std::cout << message;
        std::cin >> num;
    
        if(clearFailedExtraction())
        {
            std::cout << "You entered non-int value\n";
            continue;
        }
    
        if(hasUnextractedInput())
        {
            ignoreLine();
            std::cout << "You entered non-int value\n";
            continue;
        }
    
        return num;
    }
}

char getCharFromConsole(std::string_view message)
{
    char symbol;
    std::cout << message;
    std::cin >> symbol;

    //whichever first character of the input will be successfully extracted as the value for the char variable
    //but it is possible, that the user will enter redundant characters
    //if that is the case, we should get rid of them
    if(hasUnextractedInput())
        ignoreLine();
    
    return symbol; 
}

std::string getStringFromConsole(std::string_view message)
{
    std::string input;
    std::cout << message;
    std::getline (std::cin >> std::ws, input);
    return input; 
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
    //Temporarily extend it for the purposes of debugging
    bool notEoF = !std::cin.eof();

    bool nextNotEnter = std::cin.peek() != '\n';
    
    return notEoF && nextNotEnter;
    //return !std::cin.eof() && std::cin.peek() != '\n';
}
