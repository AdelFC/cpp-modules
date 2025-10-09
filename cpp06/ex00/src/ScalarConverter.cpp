#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
}

ScalarConverter::ScalarConverter(const ScalarConverter& src)
{
    (void)src;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& x)
{
    (void)x;
    return *this;
}

ScalarConverter::~ScalarConverter()
{
}

// DETECTION DU TYPE

bool ScalarConverter::isChar(const std::string& literal)
{
    if (literal.length() == 3 && literal.at(0) == '\'' && literal.at(2) == '\'')
        return true;
    return false;
}

bool ScalarConverter::isInt(const std::string& literal)
{
    size_t i = 0;

    if (literal.empty())
        return false;
    if (literal.at(0) == '+' || literal.at(0) == '-')
        i = 1;
    if (i >= literal.length())
        return false;
    while (i < literal.length())
    {
        if (!isdigit(literal.at(i)))
            return false;
        i++;
    }
    return true;
}

// termine par 'f' ou 'F'
bool ScalarConverter::isFloat(const std::string& literal)
{
    if (literal.empty() || (literal.at(literal.length() - 1) != 'f' && literal.at(literal.length() - 1) != 'F'))
        return false;
    if (literal == "nanf" || literal == "+inff" || literal == "-inff" || literal == "inff")
        return true;
    if (literal.find('.') == std::string::npos)
        return false;
    return true;
}

bool ScalarConverter::isDouble(const std::string& literal)
{
    if (literal == "nan" || literal == "+inf" || literal == "-inf" || literal == "inf")
        return true;
    if (literal.find('.') != std::string::npos)
        return true;
    return false;
}

bool ScalarConverter::isSpecial(const std::string& literal)
{
    if (literal == "nan" || literal == "nanf")
        return true;
    if (literal == "+inf" || literal == "-inf" || literal == "inf")
        return true;
    if (literal == "+inff" || literal == "-inff" || literal == "inff")
        return true;
    return false;
}

// AFFICHAGE

void ScalarConverter::printChar(double value, bool impossible)
{
    int charValue = static_cast<int>(value);

    std::cout << "char: ";
    if (impossible || std::isnan(value) || std::isinf(value))
    {
        std::cout << "impossible" << std::endl;
        return;
    }

    if (value < 0 || value > 127)
    {
        std::cout << "impossible" << std::endl;
        return;
    }

    if (charValue < 32 || charValue > 126)
    {
        std::cout << "Non displayable" << std::endl;
        return;
    }

    std::cout << "'" << static_cast<char>(value) << "'" << std::endl;
}

void ScalarConverter::printInt(double value, bool impossible)
{
    std::cout << "int: ";
    if (impossible || std::isnan(value) || std::isinf(value))
    {
        std::cout << "impossible" << std::endl;
        return;
    }

    if (value < INT_MIN || value > INT_MAX)
    {
        std::cout << "impossible" << std::endl;
        return;
    }

    std::cout << static_cast<int>(value) << std::endl;
}

void ScalarConverter::printFloat(double value)
{
    float f = static_cast<float>(value);

    std::cout << "float: ";
    if (std::isnan(value))
    {
        std::cout << "nanf" << std::endl;
        return;
    }

    if (std::isinf(value))
    {
        if (value > 0)
            std::cout << "+inff" << std::endl;
        else
            std::cout << "-inff" << std::endl;
        return;
    }

    std::cout << std::fixed << std::setprecision(1) << f << "f" << std::endl;
}

void ScalarConverter::printDouble(double value)
{
    std::cout << "double: ";

    if (std::isnan(value))
    {
        std::cout << "nan" << std::endl;
        return;
    }

    if (std::isinf(value))
    {
        if (value > 0)
            std::cout << "+inf" << std::endl;
        else
            std::cout << "-inf" << std::endl;
        return;
    }

    std::cout << std::fixed << std::setprecision(1) << value << std::endl;
}

// CONVERSION

void ScalarConverter::convertFromChar(char c)
{
    double value = static_cast<double>(c);

    printChar(value, false);
    printInt(value, false);
    printFloat(value);
    printDouble(value);
}

void ScalarConverter::convertFromInt(int n)
{
    double value = static_cast<double>(n);

    printChar(value, false);
    printInt(value, false);
    printFloat(value);
    printDouble(value);
}

void ScalarConverter::convertFromFloat(float f)
{
    double value = static_cast<double>(f);

    printChar(value, false);
    printInt(value, false);
    printFloat(value);
    printDouble(value);
}

void ScalarConverter::convertFromDouble(double d)
{
    printChar(d, false);
    printInt(d, false);
    printFloat(d);
    printDouble(d);
}

// CONVERT

void ScalarConverter::convert(const std::string& literal)
{
    if (isChar(literal))
    {
        char c = literal.at(1);
        convertFromChar(c);
        return;
    }

    if (isInt(literal))
    {
        long temp = std::atol(literal.c_str());

        if (temp < INT_MIN || temp > INT_MAX)
        {
            std::cout << "char: impossible" << std::endl;
            std::cout << "int: impossible" << std::endl;
            std::cout << "float: impossible" << std::endl;
            std::cout << "double: impossible" << std::endl;
            return;
        }

        int n = static_cast<int>(temp);
        convertFromInt(n);
        return;
    }

    if (isFloat(literal))
    {
        char* endptr;
        float f = std::strtof(literal.c_str(), &endptr);
        convertFromFloat(f);
        return;
    }

    if (isDouble(literal))
    {
        char* endptr;
        double d = std::strtod(literal.c_str(), &endptr);
        convertFromDouble(d);
        return;
    }
    std::cout << "Error: Invalid literal format" << std::endl;
}
