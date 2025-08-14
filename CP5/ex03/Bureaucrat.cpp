/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 11:18:56 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/28 11:18:58 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"



Bureaucrat::Bureaucrat(): _name("NoName"), _grade(150)
{
}
Bureaucrat::Bureaucrat(const std::string name, int grade): _name(name)
{
    if (grade < 1)
        throw GradeTooHighException();
    else if (grade > 150)
        throw GradeTooLowException();
    else
        _grade = grade;
}
Bureaucrat::~Bureaucrat()
{

}
Bureaucrat::Bureaucrat(const Bureaucrat &other): _name(other._name), _grade(other._grade)
{

}
Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
		_grade = other._grade;	
	return (*this);
}

std::string Bureaucrat::getName() const
{
	return (_name);
}

int Bureaucrat::getGrade() const
{
	return (_grade);
}

void    Bureaucrat::incrementGrade(int amount)
{
    if (_grade == 1)
        throw GradeTooHighException();
    else if ((_grade - amount) < 1)
        throw GradeTooHighException();
    else
        _grade = _grade - amount;
}
void    Bureaucrat::decrementGrade(int amount)
{
    if (_grade == 150)
        throw GradeTooLowException();
    else if ((_grade + amount) > 150)
        throw GradeTooLowException();
    else
        _grade = _grade + amount;
}
void Bureaucrat::signForm(AForm &form)
{
	try
	{
		form.be_Signed(*this);
	}
	catch(const std::exception& e)
	{
		std::cout << _name << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
		return;
	}
	std::cout << _name << " signed " << form.getName() << std::endl;
}
void Bureaucrat::executeForm(const AForm &form)
{
	try
	{
		form.execute(*this);
		std::cout << _name << " executed " << form.getName() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}	
}

std::ostream &operator<<(std::ostream &os, Bureaucrat const &other)
{
	os << other.getName() << ", bureaucrat grade " << other.getGrade() << std::endl;
	return (os);
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade too high!");
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade too low!");
}
