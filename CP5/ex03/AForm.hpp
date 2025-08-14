/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 13:03:49 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/28 13:03:51 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

# include <iostream>
# include <string>
# include <exception>
# include <cstdlib>
# include "Bureaucrat.hpp"

class Bureaucrat;

class AForm{

    private:
        const std::string   _name;
        bool                _is_signed;
        const int           _grade_signe;
        const int           _grade_exec;
        virtual void        executeForm() const = 0;
        
    
    public:
        AForm();
        AForm(std::string name, const int grade_signe, const int _grade_exec);
        virtual ~AForm();
        AForm(const AForm &other);
        AForm&operator=(const AForm &other);

        std::string getName() const;
        int         getGrade_signe()const;
        int         getGrade_exec()const;
        bool        getIsSigned()const;
        void		setIsSigned(bool is_signed);

        void        execute(Bureaucrat const & executor) const;
        void        be_Signed(const Bureaucrat &bur);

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

        class IsNotSignedException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};

std::ostream &operator<<(std::ostream &os,  AForm const &form);

#endif