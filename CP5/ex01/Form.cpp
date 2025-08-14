/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 13:19:23 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/28 13:19:25 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Form.hpp"

Form::Form(): _name("NoForm"), is_signed(false), _grade_signe(150), _grade_exec(150)
{

}
Form::Form(std::string name, const int grade_signe, const int grade_exec): _name(name), is_signed(false), _grade_signe(grade_signe), _grade_exec(grade_exec)
{

}
Form::~Form()
{

}
Form::Form(const Form &other): _name(other._name), is_signed(other.is_signed), _grade_signe(other._grade_signe), _grade_exec(other._grade_exec)
{

}
Form &Form::operator=(const Form &other)
{
    if (this != &other)
        is_signed = other.is_signed;
    return (*this);
}

std::string Form::getName() const
{
    return (_name);
}

int Form::getGrade_signe()const
{
    return (_grade_signe);
}

int Form::getGrade_exec()const
{
    return (_grade_exec);
}

bool Form::getIsSigned()const
{
    return (is_signed);
}

void Form::be_Signed(const Bureaucrat &bur)
{
	if (bur.getGrade() <= _grade_signe)
		is_signed = true;
	else
		throw GradeTooLowException();
}
const char *Form::GradeTooHighException::what() const throw()
{
	return ("Grade too high!");
}

const char *Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low!");
}
std::ostream &operator<<(std::ostream &os,  Form const &form)
{
    os << "Name: " << form.getName() << " is signed: " << form.getIsSigned() << " SignGrade: " << form.getGrade_signe() << " ExecuteGrade: " << form.getGrade_exec() << std::endl;
    return (os);
}