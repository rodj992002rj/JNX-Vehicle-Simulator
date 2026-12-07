#pragma once
#include <string>

class InputValidator
{
public:
    static bool GetInteger(
        const std::string& prompt,
        int minimum,
        int maximum,
        int& result);

    static bool GetDouble(
        const std::string& prompt,
        double minimum,
        double maximum,
        double& result);
};
