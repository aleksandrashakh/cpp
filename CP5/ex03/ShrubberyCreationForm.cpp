/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 15:36:15 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/28 15:36:16 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(): AForm("ShrubberyCreationForm", 145, 137), _target("NoTarget")
{

}
ShrubberyCreationForm::ShrubberyCreationForm(const std::string target): AForm("ShrubberyCreationForm", 145, 137), _target(target)
{

}
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other): AForm(other)
{
    *this = other;
}
ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this == &other)
        return(*this);
    _target = other._target;
    setIsSigned(other.getIsSigned());
    return(*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{

}
void  ShrubberyCreationForm::executeForm() const
{
    std::ofstream outFile((_target + std::string("_shrubbery")).c_str());
    if (outFile)
    {
        outFile << "              *              \n";
        outFile << "             ***             \n";
        outFile << "            *****            \n";
        outFile << "             ***             \n";
        outFile << "            *****            \n";
        outFile << "           *******           \n";
        outFile << "              |              \n";

        outFile.close();
    }
    else
        throw OpenFileExeption();
}

const char *ShrubberyCreationForm::OpenFileExeption::what() const throw()
{
	return ("Could not open and write the file!");
}