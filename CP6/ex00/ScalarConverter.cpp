/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 13:17:05 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/29 13:17:06 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{

}
ScalarConverter::ScalarConverter(ScalarConverter const &other)
{
   *this = other;
}
ScalarConverter	&ScalarConverter::operator=(ScalarConverter const &other)
{
    (void)other;
    return (*this);
}

ScalarConverter::~ScalarConverter()
{
    
}

static int  isInt(const std::string& str, size_t len)
{
    int i = 0;

    if (str[0] == '+' || str[0] == '-')
    {
        if (len > 11)
            return (0);
    }
    if (len > 12)
        return (0);
    while (str[i] && i < (int)len)
    {
        if (!isdigit(str[i]))
            return(0);
        i++;
    }
    return (1); 
}

static int isFloat(const std::string& str, size_t len)
{
    char* endptr;
    errno = 0;
    std::string numPart;

    if (str[len - 1] != 'f')
        return (0);
    numPart = str.substr(0, len - 1);
    std::strtof(numPart.c_str(), &endptr);
    if (endptr != numPart.c_str() + numPart.length())
        return (0);
    if (errno == ERANGE)
        return (0);
    return (1);
}


static int isDouble(const std::string& str)
{
    char *endptr;
    errno = 0;

    std::strtod(str.c_str(), &endptr);

    if (endptr == str)
        return (0);
    if (errno == ERANGE)
        return (0);
    while (*endptr != '\0')
    {
        if (!std::isspace(*endptr))
            return (0);
        ++endptr;
    }
    return (1);
}

e_type    which_type(const std::string& str, size_t len)
{
    size_t dot, f;
    
    dot = str.find('.');
    f = str.find('f'); 
    if (str == "nanf" || str == "+inff" || str == "-inff" || str == "nan" || str == "+inf" || str == "-inf")
        return (SPECIAL);
    if (dot == std::string::npos)
    {
        if (len == 1 && !isdigit(str[0]))
            return (CHAR);
        else if (len == 3 && str[0] == '\'' && str[3] == '\'')
            return (CHAR);
        else if (isInt(str, len))
            return (INT); 
    }
    else if (f !=std::string::npos)
    {
        if (isFloat(str, len))
            return (FLOAT);
    }
    else
    {
        if (isDouble(str))
            return (DOUBLE);
    }
    return (INVALID);
}

void	ScalarConverter::convert(const std::string& str)
{
    size_t len = str.length();
    e_type type = which_type(str, len);
    switch (type)
    {
        case INVALID:
            std::cout << "Invalid input" << std::endl;
            break;
        case SPECIAL:
            std::cout << "special\n";
            printSpecial(str);
            break;
        case CHAR:
            std::cout << "char\n";
            covertChar(str, len);
            break;
        case INT:
            std::cout << "int\n";
            convertInt(str);
            break;
        case FLOAT:
            std::cout << "float\n";
            convertFloat(str);
            break;
        case DOUBLE:
            std::cout << "float\n";
            convertDouble(str);
            break;
    }
}
