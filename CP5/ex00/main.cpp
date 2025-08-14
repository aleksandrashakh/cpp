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

int main()
{
    std::string	str;
    std::string	str1;
    int grade;
    int amount;
    const char* cstr;

    std::cout << "Test basic bureaucrat"<< std::endl;
    Bureaucrat first;
    std::cout << first;
    std::cout << std::endl;
    std::cout << "Test too high and too low creation"<< std::endl;
    while (1)
    {
        std::cout << "Enter bureaucrat's name > ";
        std::getline(std::cin, str);
        if (str == "EXIT")
            break;
        std::cout << "Enter bureaucrat's grade > ";
        std::getline(std::cin, str1);
        cstr = str1.c_str();
        grade = std::atoi(cstr);
        try
        {
            Bureaucrat second(str,grade);
        }
        catch(const std::exception& e)
        {
            std::cerr << "Exception caught: " << e.what() << std::endl;
        }
    }
    std::cout << std::endl;
    std::cout << "Test incrementation"<< std::endl;
    while (1)
    {
        std::cout << "Enter bureaucrat's name > ";
        std::getline(std::cin, str);
        if (str == "EXIT")
            break;
        std::cout << "Enter bureaucrat's grade > ";
        std::getline(std::cin, str1);
        cstr = str1.c_str();
        grade = std::atoi(cstr);
        try
        {
            Bureaucrat third(str,grade);
            std::cout << "How far do you want him to grow? > ";
            std::getline(std::cin, str1);
            cstr = str1.c_str();
            amount = std::atoi(cstr);
            std::cout << third;
            for (int i = 0; i <= amount; i++)
            {
                try
                {
                    third.incrementGrade();
                    std::cout << third;
                }
                catch(const std::exception& e)
                {
                    std::cerr << "Exception caught: " << e.what() << std::endl;
                }
            } 
        }
        catch(const std::exception& e)
        {
            std::cerr << "Exception caught: " << e.what() << std::endl;
        }
    }
    std::cout << std::endl;
    std::cout << "Test decrementation"<< std::endl;
    while (1)
    {
        std::cout << "Enter bureaucrat's name > ";
        std::getline(std::cin, str);
        if (str == "EXIT")
            break;
        std::cout << "Enter bureaucrat's grade > ";
        std::getline(std::cin, str1);
        cstr = str1.c_str();
        grade = std::atoi(cstr);
        try
        {
            Bureaucrat third(str,grade);
            std::cout << "How deep do you want him to fall down? > ";
            std::getline(std::cin, str1);
            cstr = str1.c_str();
            amount = std::atoi(cstr);
            std::cout << third;
            for (int i = 0; i <= amount; i++)
            {
                try
                {
                    third.decrementGrade();
                    std::cout << third;
                }
                catch(const std::exception& e)
                {
                    std::cerr << "Exception caught: " << e.what() << std::endl;
                }
            }
        }
        catch(const std::exception& e)
        {
            std::cerr << "Exception caught: " << e.what() << std::endl;
        }
        if (str == "EXIT")
            break; 
    }
}
