#ifndef INPUT_H
#define INPUT_H

#include <cmath>
#include <cctype>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>

inline int readInt(const std::string &prompt)
{
    int value;
    while (true)
    {
        std::cout << prompt;
        if (std::cin >> value)
        {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }

        if (std::cin.eof())
        {
            std::exit(0);
        }

        std::cout << "Please enter a whole number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

inline double readDouble(const std::string &prompt)
{
    double value;
    while (true)
    {
        std::cout << prompt;
        if (std::cin >> value)
        {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            if (std::isfinite(value))
            {
                return value;
            }
            std::cout << "Please enter a finite number.\n";
            continue;
        }

        if (std::cin.eof())
        {
            std::exit(0);
        }

        std::cout << "Please enter a number.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

inline std::string readNonEmptyLine(const std::string &prompt)
{
    std::string value;
    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, value);
        if (std::cin.eof())
        {
            std::exit(0);
        }
        bool containsNonSpace = false;
        for (std::size_t i = 0; i < value.size(); i++)
        {
            if (!std::isspace(static_cast<unsigned char>(value[i])))
            {
                containsNonSpace = true;
                break;
            }
        }
        if (containsNonSpace)
        {
            return value;
        }
        std::cout << "This value cannot be empty.\n";
    }
}

#endif
