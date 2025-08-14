/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 12:13:19 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/28 12:13:21 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "Intern.hpp"

int main()
{
    std::string	str;
    std::string	str1;
    int grade;
    const char* cstr;
    
    while (1)
    {
        std::cout << "Do you want to proceed? > ";
        std::getline(std::cin, str);
        if (str == "EXIT")
            break;
        std::cout << "Enter form's name > ";
        std::getline(std::cin, str);
        std::cout << "Enter form's target > ";
        std::getline(std::cin, str1);
        Intern Jr_Intern;
	    AForm *robo_intern;
        robo_intern = Jr_Intern.makeForm(str, str1);
        std::cout << *robo_intern;
        std::cout << "Enter bureaucrat's name > ";
        std::getline(std::cin, str);
        std::cout << "Enter bureaucrat's grade > ";
        std::getline(std::cin, str1);
        cstr = str1.c_str();
        grade = std::atoi(cstr);
        try
        {
            Bureaucrat bur(str, grade);
            std::cout << bur;
            try
            {
                bur.signForm(*robo_intern);
                std::cout << *robo_intern;
                std::cout << "Enter bureaucrat's name > ";
                std::getline(std::cin, str);
                std::cout << "Enter bureaucrat's grade > ";
                std::getline(std::cin, str1);
                cstr = str1.c_str();
                grade = std::atoi(cstr);
                try
                {
                    Bureaucrat bur(str, grade);
                    std::cout << bur;
                    try
                    {
                        bur.executeForm(*robo_intern);
                        std::cout << *robo_intern;
                    }
                    catch(const std::exception& e)
                    {
                            std::cerr << "Exception caught: " << e.what() << std::endl;
                        }    
                    }
                catch(const std::exception& e)
                {
                    std::cerr << "Exception caught: " << e.what() << std::endl;
                }
            }
            catch(const std::exception& e)
            {
                std::cerr << "Exception caught: " << e.what() << std::endl;
            }    
        }
        catch(const std::exception& e)
        {
            std::cerr << "Exception caught: " << e.what() << std::endl;
        }
    }
}
