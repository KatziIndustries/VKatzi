#include "vkatzi.h"

#include <iostream>
#include <string>

void Input(std::istream& input)
{
    std::string line;

    while (std::getline(input, line))
    {
        std::cout << "You entered: " << line << '\n';
    }
}
