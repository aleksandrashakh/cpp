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
#include "Form.hpp"

int main()
{
    std::string	str;
    std::string	str1;
    int grade;
    int grade_signe;
    int grade_exec;
    const char* cstr;

    std::cout << "Test forms"<< std::endl;
    while (1)
    {
        std::cout << "Enter form's name > ";
        std::getline(std::cin, str);
        if (str == "EXIT")
            break;
        std::cout << "Enter form's signe grade > ";
        std::getline(std::cin, str1);
        cstr = str1.c_str();
        grade_signe = std::atoi(cstr);
        std::cout << "Enter form's exec grade > ";
        std::getline(std::cin, str1);
        cstr = str1.c_str();
        grade_exec = std::atoi(cstr);
        try
        {
            Form form(str, grade_signe, grade_exec);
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
