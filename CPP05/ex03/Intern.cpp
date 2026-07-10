/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:54:37 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:54:38 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
	std::cout << "Intern default constructor called.\n";
	return ;
}

Intern& Intern::operator=(const Intern& rhs)
{
	std::cout << "Intern operator= called.\n";
	if (this != &rhs)
	{
	}
	return (*this);
}

Intern::Intern(const Intern& cpy)
{
	std::cout << "Intern copy constructor called.\n";
	*this = cpy;
	return ;
}

Intern::~Intern()
{
	std::cout << "Intern destructor called.\n";
	return ;
}

const char*	Intern::NoExistingFormException::what() const throw()
{
	return "Form does not exist.\n";
}

AForm*	Intern::makeForm(std::string formName, std::string formTarget)
{
	int	i = 0;
	std::string form[3] = {"ShrubberyCreationForm", "RobotomyRequestForm", "PresidentialPardonForm"};
	while (i < 3 && form[i] != formName)
		i++;
	switch(i)
	{
		case 0:
		{
			std::cout << "Intern creates " << formName << '\n';
			return (new ShrubberyCreationForm(formTarget));
		}
		case 1:
		{
			std::cout << "Intern creates " << formName << '\n';
			return (new RobotomyRequestForm(formTarget));
		}
		case 2:
		{
			std::cout << "Intern creates " << formName << '\n';
			return (new PresidentialPardonForm(formTarget));
		}
		default:
			throw NoExistingFormException();
	}
}
