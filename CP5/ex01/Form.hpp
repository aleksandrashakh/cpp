/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 13:03:49 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/28 13:03:51 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

# include <iostream>
# include <string>
# include <exception>
# include <cstdlib>
# include "Bureaucrat.hpp"

class Bureaucrat;

class Form{

    private:
        const std::string   _name;
        bool                is_signed;
        const int           _grade_signe;
        const int           _grade_exec;
    
    public:
        Form();
        Form(std::string name, const int grade_signe, const int _grade_exec);
        ~Form();
        Form(const Form &other);
        Form&operator=(const Form &other);

        std::string getName() const;
        int         getGrade_signe()const;
        int         getGrade_exec()const;
        bool        getIsSigned()const;

        void    be_Signed(const Bureaucrat &bur);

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

std::ostream &operator<<(std::ostream &os,  Form const &form);

#endif