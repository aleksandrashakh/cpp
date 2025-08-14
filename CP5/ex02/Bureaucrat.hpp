/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 11:05:56 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/28 11:05:58 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include <string>
# include <exception>
# include <cstdlib>
# include "AForm.hpp"

class AForm;

class Bureaucrat{

    private:
        const   std::string _name;
        int                 _grade;
    
    public:
        Bureaucrat();
        Bureaucrat(const std::string name, int grade);
        ~Bureaucrat();
        Bureaucrat(const Bureaucrat &other);
        Bureaucrat&operator=(const Bureaucrat &other);

        std::string getName() const;
        int         getGrade()const;

        void    incrementGrade(int amount);
        void    decrementGrade(int amount);
        void    signForm(AForm &form);
        void    executeForm(const AForm &form);

        class GradeTooHighException : public std::exception
        {
            public:
                virtual const char *what() const throw();
        };
        
        class GradeTooLowException : public std::exception
        {
            public:
                virtual const char *what() const throw();
        };
};

std::ostream &operator<<(std::ostream & os, Bureaucrat const &other);

#endif

