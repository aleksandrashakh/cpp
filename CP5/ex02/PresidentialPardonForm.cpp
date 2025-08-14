/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alshakhp <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 10:52:36 by alshakhp          #+#    #+#             */
/*   Updated: 2025/07/29 10:52:37 by alshakhp         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(): AForm("PresidentialPardonForm", 25, 5), _target("NoTarget")
{

}
PresidentialPardonForm::PresidentialPardonForm(const std::string target): AForm("PresidentialPardonForm", 25, 5), _target(target)
{

}
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other): AForm(other)
{
    *this = other;
}
PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
    if (this == &other)
        return(*this);
    _target = other._target;
    setIsSigned(other.getIsSigned());
    return(*this);
}

PresidentialPardonForm::~PresidentialPardonForm()
{

}
void  PresidentialPardonForm::executeForm() const
{
    std::cout << _target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}

