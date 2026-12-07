#include "../Headers/InputValidator.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

// Validate integer input
bool InputValidator::GetInteger(
    const std::string& prompt,
    int minimum,
    int maximum,
    int& result)
{
    std::string input;

    while (true)
    {
        std::cout << prompt;

        if (!std::getline(std::cin, input))
        {
            return false;
        }

        try
        {
            size_t position;
            int value = std::stoi(input, &position);

            if (input.find_first_not_of(" \t", position)
                != std::string::npos)
            {
                throw std::invalid_argument("Invalid input");
            }

            if (value < minimum || value > maximum)
            {
                throw std::out_of_range("Invalid range");
            }

            result = value;
            return true;
        }
        catch (const std::invalid_argument&)
        {
            std::cout << "Invalid input. Please enter a whole number.\n";
        }
        catch (const std::out_of_range&)
        {
            std::cout << "Please enter a number between "
                << minimum << " and " << maximum << ".\n";
        }
    }
}

// Validate decimal input
bool InputValidator::GetDouble(
    const std::string& prompt,
    double minimum,
    double maximum,
    double& result)
{
    std::string input;

    while (true)
    {
        std::cout << prompt;

        if (!std::getline(std::cin, input))
        {
            return false;
        }

        try
        {
            size_t position;
            double value = std::stod(input, &position);

            if (input.find_first_not_of(" \t", position)
                != std::string::npos)
            {
                throw std::invalid_argument("Invalid input");
            }

            if (!std::isfinite(value) ||
                value < minimum || value > maximum)
            {
                throw std::out_of_range("Invalid range");
            }

            result = value;
            return true;
        }
        catch (const std::invalid_argument&)
        {
            std::cout << "Invalid input. Please enter a number.\n";
        }
        catch (const std::out_of_range&)
        {
            std::cout << "Please enter a number between "
                << minimum << " and " << maximum << ".\n";
        }
    }
}