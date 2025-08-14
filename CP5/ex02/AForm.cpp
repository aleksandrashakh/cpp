/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 13:19:23 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/28 13:19:25 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(): _name("NoForm"), _is_signed(false), _grade_signe(150), _grade_exec(150)
{

}
AForm::AForm(std::string name, const int grade_signe, const int grade_exec): _name(name), _is_signed(false), _grade_signe(grade_signe), _grade_exec(grade_exec)
{

}
AForm::~AForm()
{

}
AForm::AForm(const AForm &other): _name(other._name), _is_signed(other._is_signed), _grade_signe(other._grade_signe), _grade_exec(other._grade_exec)
{

}
AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
        _is_signed = other._is_signed;
    return (*this);
}

std::string AForm::getName() const
{
    return (_name);
}

int AForm::getGrade_signe()const
{
    return (_grade_signe);
}

int AForm::getGrade_exec()const
{
    return (_grade_exec);
}

bool AForm::getIsSigned()const
{
    return (_is_signed);
}

void AForm::setIsSigned(bool is_signed)
{
    _is_signed = is_signed;
}
void AForm::be_Signed(const Bureaucrat &bur)
{
	if (bur.getGrade() <= _grade_signe)
		_is_signed = true;
	else
		throw GradeTooLowException();
}
void    AForm::execute(const Bureaucrat &executor) const
{
    if (_is_signed == false)
        throw IsNotSignedException();
    if (executor.getGrade() > _grade_exec)
        throw GradeTooLowException();
    executeForm();    
}
const char *AForm::GradeTooHighException::what() const throw()
{
	return ("Grade too high!");
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low!");
}
const char *AForm::IsNotSignedException::what() const throw()
{
    return ("Your form is not signed!");
}
std::ostream &operator<<(std::ostream &os, AForm const &form)
{
    os << "Name: " << form.getName() << " is signed: " << form.getIsSigned() << " SignGrade: " << form.getGrade_signe() << " ExecuteGrade: " << form.getGrade_exec() << std::endl;
    return (os);
}