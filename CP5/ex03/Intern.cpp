/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 11:50:06 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/29 11:50:07 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{

}
Intern::Intern(const Intern &other)
{
    (void)other;
}
Intern &Intern::operator=(const Intern &other)
{
    (void)other;
    return (*this);
}

Intern::~Intern()
{

}
AForm *Intern::makeForm(const std::string form_name, const std::string form_target)
{
    std::string inputs_array[3][4] = 
    {
        {"ShrubberyCreationForm", "shrubbery form", "Shrubbery form", "shrubbery craeation form"},
        {"RobotomyRequestForm", "robotomy form", "Robotomy form", "robotomy request form"},
        {"PresidentialPardonForm", "presidential form", "Presidential form", "presidential pardon form"}
    };
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 4; ++j) {
            if (form_name == inputs_array[i][j]) {
                switch (i) {
                    case 0:
                        std::cout << "Intern creates ShrubberyCreationForm\n";
                        return (new ShrubberyCreationForm(form_target));
                    case 1:
                        std::cout << "Intern creates RobotomyRequestForm\n";
                        return (new RobotomyRequestForm(form_target));
                    case 2:
                        std::cout << "Intern creates PresidentialPardonForm\n";
                        return (new PresidentialPardonForm(form_target));
                }
            }
        }
    }
    std::cout << "Form \"" << form_name << "\" does not exist.\n";
    return (NULL);
}