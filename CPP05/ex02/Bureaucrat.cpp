/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jde-sain <jde-sain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:44:44 by jde-sain          #+#    #+#             */
/*   Updated: 2025/09/30 17:44:45 by jde-sain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat()
{
	std::cout << "Bureaucrat default constructor called.\n";
	return ;
}

Bureaucrat::Bureaucrat(std::string const name, int grade) : _name(name), _grade(grade)
{
	std::cout << "Bureaucrat " << _name << " of grade " << _grade << " called.\n";
	if (_grade > 150)
		throw (GradeTooLowException());
	else if (_grade < 1)
		throw (GradeTooHighException());
	return ;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& rhs)
{
	std::cout << "Bureaucrat operator= called.\n";
	if (this != &rhs)
		_grade = rhs._grade;
	return (*this);
}

Bureaucrat::Bureaucrat(const Bureaucrat& cpy)
{
	std::cout << "Bureaucrat copy constructor called.\n";
	*this = cpy;
	return ;
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Bureaucrat destructor called.\n";
	return ;
}

std::string	Bureaucrat::getName() const
{
	return (_name);
}

int			Bureaucrat::getGrade() const
{
	return (_grade);
}

void		Bureaucrat::gradeUp()
{
	if (_grade - 1 < 1)
		throw GradeTooHighException();
	_grade--;
	return ;
}

void		Bureaucrat::gradeDown()
{
	if (_grade + 1 > 150)
		throw GradeTooLowException();
	_grade++;
	return ;
}

const char*	Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade too high detected.\n";
}

const char*	Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade too low detected.\n";
}

const char*	Bureaucrat::FormNotExecutedException::what() const throw()
{
	return "Form couldn't be executed.\n";
}

void		Bureaucrat::signForm(AForm& form)
{
	try
	{
		form.beSigned(*this);
	}
	catch(const std::exception& e)
	{
		std::cerr << _name << " could not sign " << form.getName() << " because " << e.what() << '\n';
	}
	return ;
}

void		Bureaucrat::executeForm(AForm const& form)
{
	try
	{
		form.execute(*this);
		std::cout << _name << " executed " << form.getName() << '\n';
	}
	catch(const std::exception& e)
	{
		std::cerr << _name << " could not executed " << form.getName() << " because " << e.what() << '\n';
	}
	return ;
}


std::ostream&	operator<<(std::ostream& os, const Bureaucrat& b)
{
	os << b.getName() << ", bureaucrat grade " << b.getGrade();
	return os;
}

