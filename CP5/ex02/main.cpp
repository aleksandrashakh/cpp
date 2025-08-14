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

int main()
{
    std::string	str;
    std::string	str1;
    int grade;
    const char* cstr;

    std::cout << "Test forms"<< std::endl;
    while (1)
    {
        std::cout << "Enter form's number > ";
        std::getline(std::cin, str);
        if (str == "EXIT")
            break;
        if (str == "1")
        {
            std::cout << "Enter form's target > ";
            std::getline(std::cin, str);
            ShrubberyCreationForm form(str);
            std::cout << form;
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
                    bur.signForm(form);
                    std::cout << form;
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
                            bur.executeForm(form);
                            std::cout << form;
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
        else if (str == "3")
        {
            std::cout << "Enter form's target > ";
            std::getline(std::cin, str);
            PresidentialPardonForm form(str);
            std::cout << form;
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
                    bur.signForm(form);
                    std::cout << form;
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
                            bur.executeForm(form);
                            std::cout << form;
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
        else if (str == "2")
        {
            std::cout << "Enter form's target > ";
            std::getline(std::cin, str);
            RobotomyRequestForm form(str);
            std::cout << form;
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
                    bur.signForm(form);
                    std::cout << form;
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
                            bur.executeForm(form);
                            std::cout << form;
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
        else
            std::cout << "Wrong Form!!!" << std::endl;
    }
}
