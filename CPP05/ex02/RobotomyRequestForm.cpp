/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:44:59 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:45:00 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm()
{
	std::cout << "RobotomyRequestForm default constructor called.\n";
	return ;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string target) : AForm("RobotomyRequestForm", 72, 45), _target(target)
{
	std::cout << "RobotomyRequestForm constructor called.\n";
	return ;
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& rhs)
{
	std::cout << "RobotomyRequestForm operator= called.\n";
	if (this != &rhs)
	{
	}
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& cpy) : AForm(cpy), _target(cpy._target) 
{
	std::cout << "RobotomyRequestForm copy constructor called.\n";
	*this = cpy;
	return ;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	std::cout << "RobotomyRequestForm destructor called.\n";
	return ;
}

void	RobotomyRequestForm::execute(Bureaucrat const& executor) const
{
	if (!getIsSigned())
		throw (AForm::FormNotSigned());
	if (executor.getGrade() > getGradeToExecute())
		throw (AForm::GradeTooLowException());
	std::cout << "*Makes some drilling noises*\n";
	if (rand() % 2)
		std::cout << _target << "'s has been successfully robotomized.\n";
	else
		std::cout << "Oops, robotomy has failed.\n";
	return ;
}
