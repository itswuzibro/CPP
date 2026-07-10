/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:54:54 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:54:55 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm()
{
	std::cout << "PresidentialPardonForm default constructor called.\n";
	return ;
}


PresidentialPardonForm::PresidentialPardonForm(const std::string target) : AForm("PresidentialPardonForm", 25, 5), _target(target)
{
	std::cout << "PresidentialPardonForm constructor called.\n";
	return ;
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& rhs)
{
	std::cout << "PresidentialPardonForm operator= called.\n";
	if (this != &rhs)
	{
	}
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& cpy) : AForm(cpy), _target(cpy._target) 
{
	std::cout << "PresidentialPardonForm copy constructor called.\n";
	*this = cpy;
	return ;
}

PresidentialPardonForm::~PresidentialPardonForm()
{
	std::cout << "PresidentialPardonForm destructor called.\n";
	return ;
}

void	PresidentialPardonForm::execute(Bureaucrat const& executor) const
{
	if (!getIsSigned())
		throw (AForm::FormNotSigned());
	if (executor.getGrade() > getGradeToExecute())
		throw (AForm::GradeTooLowException());
	std::cout << _target << " has been pardoned by Zaphod Beeblebrox.\n";
	return ;
}
